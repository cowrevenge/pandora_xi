/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_GetEntryPtr_1015d700.h"
#include "DmsgText_GetDwordEntry_10257820.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "IsPlayerDead_101569f0.h"

uint32_t DmsgText_do_GetEntryPtr(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = DmsgText_GetEntryPtr(0u, arg2, 4u, in_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = DmsgText_GetEntryPtr(0u, arg2, 3u, in_eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x18u;
    t7 = DmsgText_GetDwordEntry(arg2, 2u, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t10 = DmsgText_GetDwordEntry(arg2, 1u, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x20u;
    IsPlayerDead(XI_CAST(unsigned char *, arg1), t1, 0u, 0u, 0x103d3c84u, t10, t7, t4, (uint32_t *)(uintptr_t)(out_edx));
    return 1u;
    return 0u;
}
