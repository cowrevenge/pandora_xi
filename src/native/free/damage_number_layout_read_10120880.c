/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "damage_number_layout_read_10120880.h"
#include "fn_10312980_10312980.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "ShapeMng_FindShape_10120450.h"
#include "Util_Copy16Bytes_10039810.h"
#include "free_strlwr_10315ae8_10315ae8.h"

void damage_number_layout_read(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1036cf30u));
    Util_Copy16Bytes(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0x1036cf30u, in_edx, out_ecx, out_edx);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1036cf44u));
    *out_edx = t1;
    t2 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036cf44u, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x34u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        loc_14 = t2;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x20u));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)))) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))));
            ebx = 0u;
            ebp = 0u;
            edi = (uint32_t)(uintptr_t)(self) + 0x38u;
            loc_1c = 0x20u;
L_101208cd: ;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t4 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, eax + 4u), &pnx_callee_eax), pnx_callee_eax); }
            t5 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            *out_ecx = eax + 4u;
            t6 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t5, out_edx);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (t6 == 0u) goto L_10120938;
            eax = t6;
            ecx = t7;
            edx = t8;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(eax + 0x32u));
            free_strlwr_10315ae8(0u, XI_CAST(unsigned char *, ecx), (*out_eax), reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x34u), eax + 0x32u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t9 = (*out_ecx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(eax + 0x32u));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
            t10 = fn_10312980(eax + 0x32u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10u, 0u);
            t11 = (*out_edx);
            if (t10 == 0u) goto L_10120934;
            edx = t11;
            esi = eax + 0x32u;
            eax = t10;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
            Util_Copy16Bytes(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), esi, edx, out_ecx, out_edx);
            t12 = (*out_edx);
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            *out_ebx = ebx;
            t13 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebx), (pnx_sp0_src - 0x34u), out_edx);
            t14 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(XI_PTR(unsigned char *, edi - 8u), (uint32_t)(t13));
            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t14));
            if ((int32_t)(ebx + 1u) >= 2) goto L_10120948;
            ebx = ebx + 1u;
            edi = edi + 4u;
L_10120934: ;
            t15 = xi_ld32(pnx_sp0 + (-28)) + 1u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
            loc_1c = t15;
L_10120938: ;
            if (xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)))) + 4u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)))) + 4u));
                edx = xi_ld32(pnx_sp0 + (-20));
                ebp = ebp + 4u;
                goto L_101208cd;
            }
        }
    }
L_10120948: ;
    *out_ebx = in_ebx;
    return;
}
