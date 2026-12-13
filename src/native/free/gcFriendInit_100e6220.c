/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendInit_100e6220.h"
#include "gcFriendUpdateCycleSet_100e6880.h"
#include "gcFrinedSearchClear_100e7260.h"

void gcFriendInit(uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    (gcFriendUpdateCycleSet(arg1), 0u);
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (304), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (296), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2056), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1520), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1516), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (980), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1512), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1500), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2052), (uint32_t)(0u));
    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t1) + (2040), (uint32_t)(0u));
    t2 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t2) + (2060), (uint32_t)(0u));
    *out_edx = t1;
    gcFrinedSearchClear(); return;
    return;
}
