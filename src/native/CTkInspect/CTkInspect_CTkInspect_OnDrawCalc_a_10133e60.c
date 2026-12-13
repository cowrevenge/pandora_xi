/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_OnDrawCalc_a_10133e60.h"
#include "CTkInspect_OnDrawCalc_10133a80.h"
#include "CTkInspect_OnDrawCalc_a_step_gcItemIndex_10133d70.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "get_font_by_index_101c8c30.h"

void CTkInspect_CTkInspect_OnDrawCalc_a(struct CTkInspect *self, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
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
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            if ((self->field_0x8) == 0u)
            {
                eax = (self->field_0x8);
                edx = in_edx;
            }
            else
            {
                eax = (self->field_0x8);
                if (xi_ld16(XI_PTR(unsigned char *, eax) + (76)) == (self->field_0x14c))
                {
                    edx = in_edx;
                }
                else
                {
                    edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (76));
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
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
                    t1 = (get_font_by_index(loc_18, &pnx_callee_eax), 0u);
                    t2 = machine_edx;
                    *out_edx = t2;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
                    t3 = (CTkMenuCtrlData_SetCursolShape(XI_CAST(unsigned char *, (self->field_0x8)), t1, 0u, 1u, eax, (uint32_t)(uintptr_t)((self->field_0x8)), edx, 0u, edx, &pnx_callee_edx, &pnx_callee_esi), 0u);
                    t4 = machine_edx;
                    self->field_0x14c = (uint16_t)((uint16_t)edi);
;
                    eax = t3;
                    edx = t4;
                }
            }
            if ((self->field_0x14f) != 0xffu)
            {
                eax = (eax & 0xffffff00u) | (self->field_0x14f);
                *out_edx = edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                t7 = (CTkInspect_OnDrawCalc_a_step_gcItemIndex(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), edi, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
                t8 = machine_edx;
                eax = t7;
                edx = t8;
            }
            else
            {
                eax = (eax & 0xffffff00u) | (self->field_0x14f);
                *out_eax = eax;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                t5 = (CTkInspect_OnDrawCalc(0u, XI_PTRP(unsigned char *, self), arg1, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, edx, in_esi, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t6 = machine_edx;
                eax = t5;
                edx = t6;
            }
            if ((uint8_t)arg1 != 0u)
            {
                *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
                *out_edx = edx;
                t9 = ((uint32_t)(uintptr_t)self->field_0x0);
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
                t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (76))))((uint32_t)(uintptr_t)(self), 0u);
                t11 = machine_edx;
                eax = t10;
                edx = t11;
            }
        }
    }
    *out_edx = edx;
    return;
}
