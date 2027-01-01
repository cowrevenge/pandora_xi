/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199310 */
#define XI_TYPED
#include "FsWindowConfigMenuSubA_OnDrawPrimitive_10199310.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsKeyLayoutMenu_OnDrawPrimitive_10196a90.h"
#include "FsWindowConfigMenu_OnDrawPrimitive_10199630.h"

uintptr_t FsWindowConfigMenuSubA_OnDrawPrimitive(struct o_10199310_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_34;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-24) FsKeyLayoutMenu_OnDrawPrimitive((struct o_10196a90_0 *)self, 2u, t1, 3u, 1u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_edi, out_edx));
    t3 = (*out_edx);
    t4 = self->f_38;
    t5 = (uint32_t)(XI_AT(-24) FsKeyLayoutMenu_OnDrawPrimitive((struct o_10196a90_0 *)self, 5u, t4, 6u, 4u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_edi, out_edx));
    t6 = self->f_2c;
    *out_edx = t6;
    (XI_AT(-12) FsWindowConfigMenu_OnDrawPrimitive((struct o_10199630_0 *)self, t6, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, 0u, &pnx_callee_edi));
    t7 = (uint32_t)(*out_edx);
    t8 = self->f_30;
    *out_eax = t8;
    *out_edx = t7;
    t9 = (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t8, 0xfu, 0x10u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubA_OnDrawPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsWindowConfigMenuSubA_OnDrawPrimitive((struct o_10199310_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
