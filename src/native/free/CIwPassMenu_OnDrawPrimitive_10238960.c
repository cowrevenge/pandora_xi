/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPassMenu_OnDrawPrimitive_10238960.h"
#include "CIwPassMenu_OnDrawPrimitive_get_member_helper_1023da60.h"
#include "CIwPassMenu_wraps_GetCurPos_1023da70.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "mojishadow_10129f00.h"

uint32_t CIwPassMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = (XI_GLOBAL(uint32_t, 0x1066901cu));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = in_edx;
    { pnx_callee_eax = in_eax; t2 = (CIwPassMenu_OnDrawPrimitive_get_member_helper(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    if ((int16_t)t2 > 0)
    {
        edx = t3;
        goto L_1023899a;
    }
    eax = t2;
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    return eax;
L_1023899a: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = edx;
    t4 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066901cu)) + 0x52u)) == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        ecx = (XI_GLOBAL(uint32_t, 0x1066901cu));
        edx = t5;
        *out_eax = eax;
        t6 = CIwPassMenu_wraps_GetCurPos(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
        t7 = (*out_ecx);
        if (t6 == 0u)
        {
            eax = t6;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = (uint32_t)(uintptr_t)(self) + 0x1cu - (eax + 4u);
            eax = eax + 4u;
L_102389c3: ;
            t8 = xi_ld8(XI_PTR(unsigned char *, eax));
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
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 4u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    t10 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0x10u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
    *out_edx = t10;
    { pnx_callee_eax = (*out_eax); (mojishadow(t10, t9, (uint32_t)(uintptr_t)(self) + 0x1cu, 0u, 0x80808080u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc4u));
        edx = t11;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 8u));
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        t12 = CTkMenuCtrlData_DisableDrawButtonALL(XI_CAST(unsigned char *, ecx), (*out_eax), reg_edi, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_edi, out_edx);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return eax;
}
