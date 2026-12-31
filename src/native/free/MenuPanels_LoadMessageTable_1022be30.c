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
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t cf;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x5du));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    t1 = Scene_GetTableValue(0x5du, in_edx, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t4 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t3), t1, eax, edx, esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 < 0)
    {
        eax = t4;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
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
        pnx_esp = pnx_sp0_src - 0x14u;
        t7 = Allocator_Generic(ebp, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = t8;
        t9 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        pnx_esp = pnx_sp0_src - 0xcu;
        t10 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t9), 0u, esi, t7, ebp, esi, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((int32_t)t10 < 0)
        {
            eax = t10;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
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
            pnx_esp = pnx_sp0_src - 0x14u;
            t13 = (DmsgText_GetDMsgTable((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t14 = (*out_edx);
            eax = t13;
            ecx = edi;
            edx = t14;
            esi = t13;
L_1022be81: ;
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                goto L_1022bea5;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            if ((uint8_t)eax == 0u) goto L_1022bea1;
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
                cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                goto L_1022bea5;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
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
                pnx_esp = pnx_sp0_src - 0x14u;
                *out_eax = (uint32_t)(uintptr_t)(DmsgText_Assign((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, ebp, edx, (pnx_esp - 0xcu)));
                t15 = (*out_ecx);
                t16 = (*out_edx);
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
                *out_edx = t16;
                t17 = DmsgText_Clone(0u, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), cf, in_df, ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t18 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
                *out_ebx = (uint32_t)(uintptr_t)(self);
    t19 = (uint32_t)(uintptr_t)(DmsgText_Assign((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t17, 0u, t18, (pnx_esp - 0xcu)));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
                t22 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                t23 = (*out_ecx);
                t24 = (*out_edx);
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x5eu));
                pnx_esp = pnx_sp0_src - 0x14u;
                t25 = Scene_GetTableValue(0x5eu, t24, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_edx));
                t26 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t25));
                pnx_esp = pnx_sp0_src - 0x18u;
    t27 = (uint32_t)(uintptr_t)(YkCommon_Load((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), t25, ebp, 0u, edi, edx, esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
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
}
