/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_GetEntryPtr_a_1015d5f0.h"
#include "DmsgText_GetDwordEntry_10257820.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "TargetMenu_InitStringPair_10156660.h"

uint32_t DmsgText_do_GetEntryPtr_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = DmsgText_GetEntryPtr(0u, arg2, 3u, in_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = DmsgText_GetEntryPtr(0u, arg2, 2u, in_eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = DmsgText_GetDwordEntry(arg2, 1u, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (TargetMenu_InitStringPair(XI_CAST(unsigned char *, arg1), t7, t4, t1, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return 1u;
    return 0u;
}
