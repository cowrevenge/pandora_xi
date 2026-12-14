r"""PASS 132 (naming): the vendor's project brand is not a game class name.

Asked directly: why does types/fields.csv have a class called `CowFrameNetClock`? Because pass 120 took the
vendor's struct wholesale - the 11 rows say so in their own `class_source` column (`vendor:structs.h`), and
vendor/cow_ffxi_disassembly/layout/structs.h:722 does declare `typedef struct CowFrameNetClock {...}
CowFrameNetClock;` with a COW_ASSERT_OFFSET on every field. `Cow` is that project's name for itself, so every
name the vendor coined carries it, and the goal's naming rule says an external name may be taken only when
class, offset, width and kind all agree - which needs a class name that IS the class, not a brand.

Measured before changing anything:
  - vendor/cow_ffxi_disassembly/names/original_names/oracle.jsonl: classes beginning `Cow` = 0, `cow_` = 0.
    The game's own class table never uses the brand, so the prefix is never evidence of anything.
  - names_lookup.csv: 0 rows match 'netclock'/'framenetclock'. PS2 DWARF ps2_types.json: 0 classes. So the
    NAME has no external source at all - by the rule it must be a code name.
  - notes/judged.json: none of the units on this class has a verdict, so the rename moves no gold.

Choice (written here, nobody to ask): our class becomes `FrameNetClock` - the vendor's own word for what the
object is, minus the brand - and the member names stay (they agree on offset, width and kind, which is the bar
the rule sets for taking them). The vendor's name is preserved INSIDE the row's class_source
(`vendor:structs.h:CowFrameNetClock`) so the provenance is still readable per row.

Side effect worth having: the C2011 collision pass 125 worked around was between OUR struct and the vendor's
of the same name. Rename ours and there is nothing to collide with, so types/tag_map.json goes back to empty -
and gen_classes' rename machinery stays for the next class that really does collide.

Two modes here:
  --reclass   rename the existing vendor-branded rows (this is what was run)
  --add       the pass-120 behaviour, append the rows this script owns
"""
import csv
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
VENDOR_CLS = 'CowFrameNetClock'                 # what the vendor calls it (layout/structs.h:722)
CLS = 'FrameNetClock'                           # what we call it: the word, without the brand
CSRC = 'vendor:structs.h:CowFrameNetClock'       # provenance keeps the vendor's spelling

# class,offset,width,kind,points_to,name,name_source,ashita_candidate,evidence,example_fn,class_source,
# kinds_seen,multi_self,widths_seen
ROWS = [
    (CLS, '0x00', 4, 'int', '', 'tick_last', 'vendor:structs.h', '', 3, '100dbe50', CSRC,
     'store:f_100dbe50@0x100dbe8a|store:f_100dbf20@0x100dbf3d|load:f_100dbf20@0x100dbf30', 0, '4'),
    (CLS, '0x04', 4, 'int', '', 'frame_ms_copy', 'vendor:structs.h', '', 3, '100dbeb0', CSRC,
     'copy:[clock+0x10]->here@0x100dbedd-0x100dbe80', 0, '4'),
    (CLS, '0x08', 4, 'int', '', 'ms_since_frame', 'vendor:structs.h', '', 3, '100dc040', CSRC,
     'store:f_100dbeb0@0x100dbed5|load:f_100dbfe0@0x100dbffa|return:f_100dc040@0x100dc045|'
     'xi-on-anything host/frame.c:293', 0, '4'),
    (CLS, '0x0c', 4, 'int', '', 'seconds', 'vendor:structs.h', '', 3, '100dc080', CSRC,
     'inc:f_100dbf20@0x100dbfb1|set:f_100dbe30@0x100dbe42|return:f_100dc080', 0, '4'),
    (CLS, '0x10', 4, 'int', '', 'ms_accum', 'vendor:structs.h', '', 3, '100dc090', CSRC,
     'add:f_100dbf20@0x100dbf9a|sub-1000-loop@0x100dbfa9-0x100dbfbf|zero:f_100dbe30@0x100dbe44', 0, '4'),
    (CLS, '0x18', 4, 'int', '', '', 'code', '', 2, '100dbfe0', CSRC,
     'indexed word of sample[10]@0x100dbffe-0x100dc004 (array head; no array member in classes.h)', 0, '4'),
    (CLS, '0x40', 1, 'int', '', '', 'code', '', 2, '100dbfe0', CSRC,
     'indexed byte of sample_taken[10]@0x100dbff2/0x100dc01e (array head)', 0, '1'),
    (CLS, '0x4a', 1, 'int', '', '', 'code', '', 1, '100dbe50', CSRC,
     'opaque_4a[2]; no conversion has read these two bytes', 0, '1'),
    (CLS, '0x4c', 4, 'int', '', 'tick_wrap_count', 'vendor:structs.h', '', 3, '100dc210', CSRC,
     'inc+store:f_100dc210@0x100dc233-0x100dc234|clear:f_100dc1f0|return:f_100dc250', 0, '4'),
    (CLS, '0x50', 4, 'int', '', 'tick_ms', 'vendor:structs.h', '', 3, '100dc210', CSRC,
     'load:f_100dc210@0x100dc21b|store@0x100dc222|store@0x100dc23d|return:f_100dc260', 0, '4'),
    (CLS, '0x54', 4, 'int', '', 'marked_alive', 'vendor:structs.h', '', 3, '100dbeb0', CSRC,
     'set1:f_100dbeb0@0x100dbee8|clear:f_100dbe50|return:f_100dc050', 0, '4'),
]


def _read_rows():
    with open(FIELDS, encoding='utf-8', newline='') as fh:
        rd = csv.DictReader(fh)
        return rd.fieldnames, list(rd)


def _write_rows(header, rows):
    tmp = FIELDS + '.pnx120'
    with open(tmp, 'w', encoding='utf-8', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=header, lineterminator='\n')
        w.writeheader()
        w.writerows(rows)
    os.replace(tmp, FIELDS)


def reclass():
    """Rename the vendor-branded rows to our class name, and keep only one row per (class, offset)."""
    header, rows = _read_rows()
    n_before = sum(1 for r in rows if r['class'] == VENDOR_CLS)
    n_have_ours = sum(1 for r in rows if r['class'] == CLS)
    print('rows as %s: %d   rows already as %s: %d' % (VENDOR_CLS, n_before, CLS, n_have_ours))
    if not n_before:
        print('nothing to reclass')
        return 0
    seen = {(r['class'], r['offset']) for r in rows if r['class'] == CLS}
    out, moved, dropped = [], 0, 0
    for r in rows:
        if r['class'] == VENDOR_CLS:
            r = dict(r)
            r['class'] = CLS
            # keep the vendor's spelling in the provenance column (it already does, for rows written
            # after this pass; rewrite the older ones so both spellings agree)
            if r['class_source'] == 'vendor:structs.h':
                r['class_source'] = CSRC
            moved += 1
            if (r['class'], r['offset']) in seen:
                dropped += 1                          # our row already exists; the branded copy goes
                continue
            seen.add((r['class'], r['offset']))
        out.append(r)
    _write_rows(header, out)
    print('renamed %d row(s) %s -> %s (%d duplicate(s) dropped, %d rows total)' % (
        moved, VENDOR_CLS, CLS, dropped, len(out)))
    return 0


def main():
    if '--reclass' in sys.argv:
        return reclass()
    do_add = '--add' in sys.argv
    header, rows = _read_rows()
    have = {(r['class'], r['offset']) for r in rows if r['class'] == CLS}
    print('existing %s rows: %d %s' % (CLS, len(have), sorted(have)))
    want = [(r[0], r[1]) for r in ROWS]
    missing = [k for k in want if k not in have]
    print('rows this script would add: %d %s' % (len(missing), missing))
    if not do_add:
        return 0
    if not missing:
        print('nothing to add')
        return 0
    for k in want:
        if k in have:
            continue
        rec = dict(zip(header, ROWS[want.index(k)]))
        rec['evidence'] = str(rec['evidence'])
        rec['multi_self'] = str(rec['multi_self'])
        rec['widths_seen'] = str(rec['widths_seen'])
        rows.append(rec)
    _write_rows(header, rows)
    print('wrote %d rows for %s into types/fields.csv' % (len(want), CLS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
