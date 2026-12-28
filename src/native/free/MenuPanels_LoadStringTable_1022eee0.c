/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022eee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_LoadStringTable_1022eee0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_GetCell_102578d0.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "DmsgText_GetDwordCell_10257940.h"
#include "DmsgText_GetRowCount_10257b10.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "MenuPanels_Alloc_1022ed30.h"
#include "MenuPanels_Append_1022ed70.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "fs_free_owned_pointer_10257870.h"
#include "operator_delete_10311bf0.h"
#include "rect_clear_10257880.h"

uint32_t MenuPanels_LoadStringTable(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
unsigned af;
    unsigned cf;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1022ef17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1022ef17;
    case 0x1022ef3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef3a;
    case 0x1022ef45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef45;
    case 0x1022ef4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef4e;
    case 0x1022ef59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef59;
    case 0x1022ef5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef5d;
    case 0x1022ef69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef69;
    case 0x1022ef73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef73;
    case 0x1022ef77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef77;
    case 0x1022ef7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef7c;
    case 0x1022ef80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef80;
    case 0x1022ef8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022ef8b;
    case 0x1022efbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022efbb;
    case 0x1022efcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022efca;
    case 0x1022eff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022eff4;
    case 0x1022f030u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022f030;
    case 0x1022f065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022f065;
    case 0x1022f0c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1022f0c8;
    case 0x1022f0cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1022f0cb;
    default: break;
    }
E_1022eee0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st8(pnx_sp0 + (-28), (uint8_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t1 = (rect_clear(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t4 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t3), arg1, eax, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        edx = t6;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t4;
        loc_18 = t4;
E_1022ef17:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x24u;
        t7 = Allocator_Generic(edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = t8;
        t9 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        t10 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t9), arg1, t7, edi, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((int32_t)t10 >= 0)
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            esi = t7;
E_1022ef45:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
            t15 = (DmsgText_GetDMsgTable((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
            ebp = t15;
            edi = esi;
L_1022ef4e: ;
E_1022ef4e:
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) != xi_ld8(XI_PTR(unsigned char *, ebp) + (0)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
                cf = xi_ld8(XI_PTR(unsigned char *, edi) + (0)) < xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
                goto L_1022ef77;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
E_1022ef59:
            if ((uint8_t)eax == 0u) goto L_1022ef73;
E_1022ef5d:
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (1)) != xi_ld8(XI_PTR(unsigned char *, ebp) + (1)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (1));
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (1));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (1));
                cf = xi_ld8(XI_PTR(unsigned char *, edi) + (1)) < xi_ld8(XI_PTR(unsigned char *, ebp) + (1));
                goto L_1022ef77;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (1));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (1));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (1));
E_1022ef69:
            if ((uint8_t)eax != 0u)
            {
                ebp = ebp + 2u;
                edi = edi + 2u;
                goto L_1022ef4e;
            }
L_1022ef73: ;
E_1022ef73:
            eax = 0u;
L_1022ef7c: ;
E_1022ef7c:
            if (eax == 0u)
            {
E_1022ef8b:
                t20 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u);
                ecx = 0x10u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                t21 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t21));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_eax = t20;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
                t22 = DmsgText_Assign(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), t21, t20, edx, (pnx_esp - 0xcu));
                t23 = (*out_edx);
                *out_edx = t23;
                t24 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t25 = (*out_edx);
                if (t24 == 0u)
                {
                    eax = t24;
                    edx = t25;
                }
                else
                {
                    eax = t24;
                    edx = t25;
E_1022efbb:
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
                    t26 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t27 = (*out_edx);
                    if (t26 == 0u)
                    {
                        eax = t26;
                        edx = t27;
                        ebp = 0u;
                        goto L_1022eff4;
                    }
                    eax = t26;
                    edx = t27;
                    ebp = 0u;
                    esi = 0u;
L_1022efca: ;
E_1022efca:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
                    t28 = DmsgText_GetCell(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), esi, 1u, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t29 = (*out_ecx);
                    t30 = (*out_edx);
                    edi = t28;
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    *out_eax = eax;
                    *out_edx = t30;
                    t31 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t32 = (*out_edx);
                    if (esi + 1u < t31)
                    {
                        eax = t31;
                        edx = t32;
                        ebp = ebp + ~ecx;
                        esi = esi + 1u;
                        goto L_1022efca;
                    }
                    eax = t31;
                    edx = t32;
                    ebp = ebp + ~ecx;
L_1022eff4: ;
E_1022eff4:
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
                    t33 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t34 = (*out_ecx);
                    t35 = (*out_edx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t33 << 2u));
                    *out_eax = t33 << 2u;
                    pnx_esp = pnx_sp0_src - 0x24u;
                    t36 = Allocator_Generic(t33 << 2u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t37 = (*out_edx);
                    xi_st32(self + (8), (uint32_t)(t36));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
                    *out_edx = t37;
                    pnx_esp = pnx_sp0_src - 0x30u;
                    t38 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t39 = (*out_edx);
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t38));
                    *out_edx = t39;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t40 = (uint32_t)(uintptr_t)((MenuPanels_Alloc((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), t38, xi_ld32(pnx_sp0 + (-48)), eax, edi, edx, esi, (pnx_esp - 0xcu)), 0u));
                    t41 = (*out_edx);
                    *out_edx = t41;
                    t42 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t43 = (*out_edx);
                    if (t42 == 0u)
                    {
                        eax = t42;
                        edx = t43;
                        goto L_1022f065;
                    }
                    eax = t42;
                    edx = t43;
                    esi = 0u;
L_1022f030: ;
E_1022f030:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
                    t44 = DmsgText_GetDwordCell(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), esi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
                    t45 = xi_ld32(self + (8));
                    xi_st16(XI_PTR(unsigned char *, esi * 2u + t45), (uint16_t)((uint16_t)t44));
                    *out_edx = t45;
                    t46 = DmsgText_GetCell(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), esi, 1u, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t47 = (*out_edx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t46));
                    *out_edx = t47;
    t48 = (uint32_t)(uintptr_t)(MenuPanels_Append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), t46, in_df));
                    t49 = (*out_edx);
                    *out_edx = t49;
                    t50 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t51 = (*out_edx);
                    if (esi + 1u < t50)
                    {
                        eax = t50;
                        edx = t51;
                        esi = esi + 1u;
                        goto L_1022f030;
                    }
                    eax = t50;
                    edx = t51;
                }
L_1022f065: ;
E_1022f065:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
                t52 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t53 = (*out_edx);
                xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                xi_st32(self + (4), (uint32_t)(t52));
                *out_edx = t53;
                *out_eax = (uint32_t)(uintptr_t)((TextInputFiles_AllocEntries(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u), 1u, edi, edx, esi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                t54 = (*out_edx);
                xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
                *out_edx = t54;
                *out_eax = (uint32_t)(uintptr_t)((TextInputFiles_EntriesSetCount((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u), arg1), 0u));
                t55 = (*out_edx);
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x40u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u));
                xi_st32(self + (132), (uint32_t)(0xffffffffu));
                xi_st8(pnx_sp0 + (-28), (uint8_t)(1u));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u);
                *out_edx = t55;
    t56 = (uint32_t)(uintptr_t)((DmsgText_BindSource((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u), 0x40u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                t57 = (*out_edx);
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
                *out_edx = t57;
    t58 = (uint32_t)(uintptr_t)(DmsgText_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, (uint32_t *)(uintptr_t)(out_edx)));
                t59 = (*out_ecx);
                t60 = (*out_edx);
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t58));
                xi_st32(self + (140), (uint32_t)(t58));
                pnx_esp = pnx_sp0_src - 0x24u;
                t61 = Allocator_Generic(t58, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t62 = (*out_edx);
                xi_st32(self + (144), (uint32_t)(t61));
                eax = t61;
                edx = t62;
            }
            else
            {
E_1022ef80:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
                t18 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            esi = t7;
E_1022ef3a:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
            t13 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
        }
E_1022f0c8:
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
E_1022f0cb:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    *out_eax = (fs_free_owned_pointer((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return (uint8_t)xi_ld32(pnx_sp0 + (-28));
L_1022ef77: ;
E_1022ef77:
    eax = -cf + 1u - cf;
    goto L_1022ef7c;
    return eax;
}
