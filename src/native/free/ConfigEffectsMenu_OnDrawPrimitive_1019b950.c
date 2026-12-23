/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019b950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigEffectsMenu_OnDrawPrimitive_1019b950.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"

uint32_t ConfigEffectsMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (32));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 1u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    t4 = xi_ld32(self + (36));
    t5 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, 3u, 4u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = xi_ld32(self + (40));
    *out_edx = t6;
    (FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)(self), t6, 6u, 5u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    t8 = xi_ld32(self + (44));
    *out_eax = t8;
    *out_edx = t7;
    t9 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, 7u, 8u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t10 = (*out_edx);
    t11 = xi_ld32(self + (48));
    t12 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t11, 0xau, 9u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t13 = xi_ld32(self + (52));
    *out_edx = t13;
    (FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)(self), t13, 0xcu, 0xbu, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    t15 = xi_ld32(self + (56));
    *out_eax = t15;
    *out_edx = t14;
    t16 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t15, 0xdu, 0xeu, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
    return 0u;
}
