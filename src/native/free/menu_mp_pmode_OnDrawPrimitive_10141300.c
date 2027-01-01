/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_pmode_OnDrawPrimitive_10141300.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uint32_t menu_mp_pmode_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        ebp = in_ebp;
        edi = in_edi;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t1 = xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-12), (uint16_t)((uint16_t)t1));
        t2 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        if ((uint8_t)t2 == 0u)
        {
            eax = (((eax & 0xffff0000u) | t1) & 0xffffff00u) | t2;
            edx = in_edx;
            ebp = in_ebp;
            edi = in_edi;
            loc_10 = in_ebx;
            loc_14 = in_esi;
        }
        else
        {
            eax = (((eax & 0xffff0000u) | t1) & 0xffffff00u) | t2;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
            edx = in_edx;
            ebp = (uint32_t)(uintptr_t)(self) + 0x1cu;
            edi = 1u;
            loc_10 = in_ebx;
            loc_14 = in_esi;
            loc_18 = in_ebp;
            loc_1c = in_edi;
L_10141346: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            *out_ebx = 0u;
            *out_edi = edi;
            *out_edx = edx;
            CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), edi, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x30u), out_edx);
            t3 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, ebp)) == 0u)
            {
                edx = t3;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ebp));
                if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12)) != edi)
                {
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
                    t10 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
                    t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
                    *out_edx = t11;
                    { pnx_callee_eax = reg_eax; YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, t11, t10, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t12 = (*out_edx);
                    edx = t12;
                }
                else
                {
                    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12));
                    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x5eu)) <= 0)
                    {
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80805020u));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
                        t7 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
                        t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(t8));
                        *out_edx = t8;
                        { pnx_callee_eax = reg_eax; YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), 0x3f800000u, 0x80805020u, 0u, 0u, t8, t7, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                        t9 = (*out_edx);
                        edx = t9;
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x5eu));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1eu));
                        t4 = xi_ld32(pnx_sp0 + (-6));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
                        t5 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
                        *out_edx = t5;
                        { pnx_callee_eax = reg_eax; reg_ecx = eax; (CTkMenuCtrlData_Blur4Draw(ecx, t5, t4, 0x1eu, edx, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
                        t6 = (*out_edx);
                        edx = t6;
                    }
                }
            }
            if ((int32_t)edi < (int32_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))
            {
                eax = edi;
                ebp = ebp + 4u;
                edi = edi + 1u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                goto L_10141346;
            }
            eax = edi;
            ebp = xi_ld32(pnx_sp0 + (-24));
            edi = xi_ld32(pnx_sp0 + (-28));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
