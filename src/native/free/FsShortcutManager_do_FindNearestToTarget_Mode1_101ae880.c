/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_do_FindNearestToTarget_Mode1_101ae880.h"
#include "CXiActor_FindNearestToTarget_Mode1_10083ee0.h"

uint32_t FsShortcutManager_do_FindNearestToTarget_Mode1(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    t1 = (CXiActor_FindNearestToTarget_Mode1(0xffu, 0u, 0u, 0u, 0u), 0u);
    t2 = machine_edx;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10157b40u)(t1, 0u, 0u);
    t3 = machine_edx;
    *out_edx = t3;
    return 1u;
    return 0u;
}
