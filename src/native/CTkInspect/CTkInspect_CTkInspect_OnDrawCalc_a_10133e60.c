/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_OnDrawCalc_a_10133e60.h"
#include "CTkInspect_OnDrawCalc_10133a80.h"
#include "CTkInspect_OnDrawCalc_a_step_gcItemIndex_10133d70.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkInspect_CTkInspect_OnDrawCalc_a(struct CTkInspect *self, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_18;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = in_edx;
        }
        else
        {
            edi = (uint32_t)(uintptr_t)(self) + 0x78u;
            eax = 0u;
            ecx = 8u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                edx = in_edx;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                if (xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu)) == xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14cu)))
                {
                    edx = in_edx;
                }
                else
                {
                    edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu));
                    if ((uint16_t)edi != 0x11u)
                    {
                        loc_18 = 0xbu;
                    }
                    else
                    {
                        loc_18 = 7u;
                    }
                    *out_eax = eax;
                    *out_edx = in_edx;
                    t1 = (get_font_by_index(loc_18, &pnx_callee_eax), pnx_callee_eax);
                    t2 = (*out_edx);
                    *out_edx = t2;
                    t3 = CTkMenuCtrlData_SetCursolShape(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t1, 0u, 1u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x1cu), &reg_ecx, out_edx, &pnx_callee_esi);
                    t4 = (*out_edx);
                    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14cu), (uint16_t)((uint16_t)edi));
                    eax = t3;
                    edx = t4;
                }
            }
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu)) != 0xffu)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu));
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1)); t7 = (CTkInspect_OnDrawCalc_a_step_gcItemIndex(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, reg_edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu));
                *out_eax = eax;
                { pnx_callee_eax = (*out_eax); t5 = (CTkInspect_OnDrawCalc(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
            if ((uint8_t)arg1 != 0u)
            {
                *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                *out_edx = edx;
                t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                t10 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t9 + 0x4cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            }
        }
    }
    *out_edx = edx;
    return eax;
}
