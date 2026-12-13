"""Pass 120 step 1: type CowFrameNetClock into types/fields.csv.

The evidence is the vendor's own asserted layout, vendor/cow_ffxi_disassembly/layout/structs.h:722-778: it
declares twelve fields and puts a COW_ASSERT_OFFSET on every one of them, and each field comment cites the
instruction that proves what the field holds (which f_100dbxxx stores it, which one hands it to a caller). That
is the same class of evidence the goal's step 1 asks for - a read and a write through the object pointer with a
cited instruction - and it is not a guess: it is a claim the vendor build already static_asserts.

What we do NOT copy:
  * drift (+0x14). The vendor declares it int32_t and gen_classes has no signed integer kind, so recording it
    as `int` would emit uint32_t and make a claim the vendor says is FALSE about the sign. Left out; the layout
    pads over it, and the omission is recorded in the worklog rather than typed wrong.
  * the two arrays and the opaque pair (sample[10] +0x18, sample_taken[10] +0x40, opaque_4a[2] +0x4a). We have no
    array member in classes.h (measured: zero `intN name[...]` members other than pad_/tail), so naming a single
    uint32 `sample` would claim the whole array is a word. They are recorded with NO name - which is exactly what
    a word observed at an offset is - and their names stay in the vendor.
  * names we cannot back: every named row here carries the vendor's own name and the offset and the width and
    the kind all agree with it, which is the rule the goal sets for taking an external name.
"""
import csv
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
CLS = 'CowFrameNetClock'
EV = 'vendor:layout/structs.h:722-778 (COW_ASSERT_OFFSET on every field, instruction cited in each comment)'

# class,offset,width,kind,points_to,name,name_source,ashita_candidate,evidence,example_fn,class_source,
# kinds_seen,multi_self,widths_seen
ROWS = [
    (CLS, '0x00', 4, 'int', '', 'tick_last', 'vendor:structs.h', '', 3, '100dbe50', 'vendor:structs.h',
     'store:f_100dbe50@0x100dbe8a|store:f_100dbf20@0x100dbf3d|load:f_100dbf20@0x100dbf30', 0, '4'),
    (CLS, '0x04', 4, 'int', '', 'frame_ms_copy', 'vendor:structs.h', '', 3, '100dbeb0', 'vendor:structs.h',
     'copy:[clock+0x10]->here@0x100dbedd-0x100dbe80', 0, '4'),
    (CLS, '0x08', 4, 'int', '', 'ms_since_frame', 'vendor:structs.h', '', 3, '100dc040', 'vendor:structs.h',
     'store:f_100dbeb0@0x100dbed5|load:f_100dbfe0@0x100dbffa|return:f_100dc040@0x100dc045|'
     'xi-on-anything host/frame.c:293', 0, '4'),
    (CLS, '0x0c', 4, 'int', '', 'seconds', 'vendor:structs.h', '', 3, '100dc080', 'vendor:structs.h',
     'inc:f_100dbf20@0x100dbfb1|set:f_100dbe30@0x100dbe42|return:f_100dc080', 0, '4'),
    (CLS, '0x10', 4, 'int', '', 'ms_accum', 'vendor:structs.h', '', 3, '100dc090', 'vendor:structs.h',
     'add:f_100dbf20@0x100dbf9a|sub-1000-loop@0x100dbfa9-0x100dbfbf|zero:f_100dbe30@0x100dbe44', 0, '4'),
    (CLS, '0x18', 4, 'int', '', '', 'code', '', 2, '100dbfe0', 'vendor:structs.h',
     'indexed word of sample[10]@0x100dbffe-0x100dc004 (array head; no array member in classes.h)', 0, '4'),
    (CLS, '0x40', 1, 'int', '', '', 'code', '', 2, '100dbfe0', 'vendor:structs.h',
     'indexed byte of sample_taken[10]@0x100dbff2/0x100dc01e (array head)', 0, '1'),
    (CLS, '0x4a', 1, 'int', '', '', 'code', '', 1, '100dbe50', 'vendor:structs.h',
     'opaque_4a[2]; no conversion has read these two bytes', 0, '1'),
    (CLS, '0x4c', 4, 'int', '', 'tick_wrap_count', 'vendor:structs.h', '', 3, '100dc210', 'vendor:structs.h',
     'inc+store:f_100dc210@0x100dc233-0x100dc234|clear:f_100dc1f0|return:f_100dc250', 0, '4'),
    (CLS, '0x50', 4, 'int', '', 'tick_ms', 'vendor:structs.h', '', 3, '100dc210', 'vendor:structs.h',
     'load:f_100dc210@0x100dc21b|store@0x100dc222|store@0x100dc23d|return:f_100dc260', 0, '4'),
    (CLS, '0x54', 4, 'int', '', 'marked_alive', 'vendor:structs.h', '', 3, '100dbeb0', 'vendor:structs.h',
     'set1:f_100dbeb0@0x100dbee8|clear:f_100dbe50|return:f_100dc050', 0, '4'),
]


def main():
    do_add = '--add' in sys.argv
    with open(FIELDS, encoding='utf-8', newline='') as fh:
        rd = csv.DictReader(fh)
        header = rd.fieldnames
        rows = list(rd)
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
    tmp = FIELDS + '.pnx120'
    with open(tmp, 'w', encoding='utf-8', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=header, lineterminator='\n')
        w.writeheader()
        w.writerows(rows)
    os.replace(tmp, FIELDS)
    print('wrote %d rows for %s into types/fields.csv' % (len(want), CLS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
