/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameIn_101ab730.h"
#include "FsUserDataArchive_loadAll_101ba030.h"
#include "TextInputFiles_BuildSlotLinks_101a8410.h"

void FsGameIn(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(void))(uintptr_t)0x101aff30u)();
    t2 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = FsUserDataArchive_loadAll(XI_CAST(unsigned char *, ecx), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x106626ccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106626ccu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t5 = ((uint32_t (*)(void))(uintptr_t)0x10195350u)();
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627d8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627d8u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (TextInputFiles_BuildSlotLinks(ecx, 0xffffffffu), 0u);
    }
    return;
}
