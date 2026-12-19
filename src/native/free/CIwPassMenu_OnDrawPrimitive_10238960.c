/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPassMenu_OnDrawPrimitive_10238960.h"
#include "CIwPassMenu_OnDrawPrimitive_get_member_helper_1023da60.h"
#include "CIwPassMenu_wraps_GetCurPos_1023da70.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "mojishadow_10129f00.h"

void CIwPassMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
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
    t1 = (XI_GLOBAL(uint32_t, 0x1066901cu));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
    t2 = (CIwPassMenu_OnDrawPrimitive_get_member_helper(XI_CAST(uint32_t *, t1), &pnx_callee_eax), 0u);
    t3 = (*out_edx);
    if ((int16_t)t2 > 0)
    {
        edx = t3;
        goto L_1023899a;
    }
    eax = t2;
    edx = t3;
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    return;
L_1023899a: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066901cu))) + (82)) == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        ecx = (XI_GLOBAL(uint32_t, 0x1066901cu));
        edx = t5;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t6 = CIwPassMenu_wraps_GetCurPos(XI_CAST(unsigned char *, ecx), edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        if (t6 == 0u)
        {
            eax = t6;
        }
        else
        {
            eax = t6;
            ecx = t7;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu - (eax + 4u));
            eax = eax + 4u;
L_102389c3: ;
            t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t8));
            if ((uint8_t)t8 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t8;
                goto L_102389c3;
            }
            eax = eax + 1u;
        }
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 4u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    t10 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0x10u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
    *out_edx = t10;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (mojishadow(t10, t9, (uint32_t)(uintptr_t)(self + 0x1cu), 0u, 0x80808080u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u))) + (8)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc4u));
        edx = t11;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u))) + (8));
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t12 = (CTkMenuCtrlData_DisableDrawButtonALL(XI_CAST(unsigned char *, ecx), eax, 0u, edx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return;
}
