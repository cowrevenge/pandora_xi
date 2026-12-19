/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012dd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDbAccount__displayLine_1012dd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "mojishadow_10129f00.h"

void CTkDbAccount__displayLine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_ebx = 0u;
    *out_edi = arg1;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-20)));
    t2 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), arg1, 1u, 1u, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (xi_ld8(self + (332)) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1012ddec;
    }
    eax = t2;
    edx = t3;
    if (xi_ld32(self + (328)) != arg1) goto L_1012ddec;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x78u));
    t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, arg2), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-36)));
    t8 = XiTextInputContext_getDisplayString(arg2, XI_CAST(unsigned char *, t6), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x101c60e0u, 0x2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (312))), 0u, 6u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), 0x78u, 1u);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
L_1012ddec: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t10 = XiTextInputContext_getString(XI_CAST(unsigned char *, arg2), 0u, 0u, eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
    (mojishadow(t13, t12, t10, 0u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
