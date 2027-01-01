/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022be30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_LoadMessageTable_1022be30.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_Clone_10257690.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "YkCommon_Load_101c80c0.h"
#include "operator_delete_10311bf0.h"

uint32_t MenuPanels_LoadMessageTable(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x5du));
    t1 = Scene_GetTableValue(0x5du, in_edx, (pnx_sp0_src - 0x1cu), out_edx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t4 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t3), t1, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), out_ecx, out_edx, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebp = t4;
        esi = t1;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(ebp, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = t8;
        t9 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        { pnx_callee_eax = (*out_eax); t10 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t9), 0u, esi, t7, ebp, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((int32_t)t10 < 0)
        {
            eax = t10;
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_ebx;
            loc_c = in_ebp;
            loc_10 = in_esi;
            loc_14 = in_edi;
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            edi = t7;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t13 = (DmsgText_GetDMsgTable(&pnx_callee_eax), pnx_callee_eax); }
            t14 = (*out_edx);
            eax = t13;
            ecx = edi;
            edx = t14;
            esi = t13;
L_1022be81: ;
            if (xi_ld8(XI_PTR(unsigned char *, ecx)) != xi_ld8(XI_PTR(unsigned char *, esi)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
                cf = xi_ld8(XI_PTR(unsigned char *, ecx)) < xi_ld8(XI_PTR(unsigned char *, esi));
                goto L_1022bea5;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
            if ((uint8_t)eax == 0u) goto L_1022bea1;
            if (xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) != xi_ld8(XI_PTR(unsigned char *, esi + 1u)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
                cf = xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) < xi_ld8(XI_PTR(unsigned char *, esi + 1u));
                goto L_1022bea5;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
            if ((uint8_t)eax != 0u)
            {
                ecx = ecx + 2u;
                esi = esi + 2u;
                goto L_1022be81;
            }
L_1022bea1: ;
            eax = 0u;
L_1022beaa: ;
            if (eax != 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                DmsgText_Assign(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, ebp, edx, (pnx_sp0_src - 0x20u));
                t15 = (*out_ecx);
                t16 = (*out_edx);
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
                *out_edx = t16;
                { pnx_callee_eax = (*out_eax); t17 = DmsgText_Clone(0u, edi, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t18 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                t19 = DmsgText_Assign(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t17, 0u, t18, (pnx_sp0_src - 0x20u));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
                t22 = operator_delete(edi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx);
                t23 = (*out_ecx);
                t24 = (*out_edx);
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x5eu));
                t25 = Scene_GetTableValue(0x5eu, t24, (pnx_sp0_src - 0x20u), out_edx);
                t26 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t25));
                t27 = YkCommon_Load(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), t25, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_edx, &pnx_callee_esi);
                eax = t27;
                loc_4 = 0u;
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
    }
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return eax;
L_1022bea5: ;
    eax = -cf + 1u - cf;
    goto L_1022beaa;
    return 0u;
}
