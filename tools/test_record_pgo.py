"""The recorded metadata has exactly the fields the pinned profile is checked with."""
import json
import unittest

from build_android import ROOT
from record_pgo import metadata


class RecordPgoTest(unittest.TestCase):
    def test_metadata_matches_the_pinned_schema(self):
        pinned = json.loads((ROOT / "config/heavy-v1-profile.json").read_text(encoding="utf-8"))
        row = metadata("a", "b", "compiler", "c", "d")
        self.assertEqual(set(row), set(pinned))
        self.assertEqual(row["training_window_seconds"], pinned["training_window_seconds"])
        self.assertEqual((row["profile_sha256"], row["source_profile_sha256"]), ("a", "b"))


if __name__ == "__main__":
    unittest.main()
