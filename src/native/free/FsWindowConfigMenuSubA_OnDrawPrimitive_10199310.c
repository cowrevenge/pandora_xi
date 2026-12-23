/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenuSubA_OnDrawPrimitive_10199310.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsKeyLayoutMenu_OnDrawPrimitive_10196a90.h"
#include "FsWindowConfigMenu_OnDrawPrimitive_10199630.h"

uint32_t FsWindowConfigMenuSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (52));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((FsKeyLayoutMenu_OnDrawPrimitive((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 3u, 1u, 2u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    t4 = xi_ld32(self + (56));
    t5 = (uint32_t)(uintptr_t)((FsKeyLayoutMenu_OnDrawPrimitive((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, 6u, 4u, 5u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = xi_ld32(self + (44));
    *out_edx = t6;
    (FsWindowConfigMenu_OnDrawPrimitive((unsigned char *)(uintptr_t)(uintptr_t)(self), t6, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_edi), 0u);
    t7 = (*out_edx);
    t8 = xi_ld32(self + (48));
    *out_eax = t8;
    *out_edx = t7;
    t9 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, 0xfu, 0x10u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
    return 0u;
}
