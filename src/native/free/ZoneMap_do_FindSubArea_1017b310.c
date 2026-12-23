/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017b310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_do_FindSubArea_1017b310.h"
#include "VCalibrate2_fn_10181aa0_10181aa0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_fn_10188e00_10188e00.h"
#include "free_ftol_10311c6c_10311c6c.h"

void ZoneMap_do_FindSubArea(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    int64_t q11;
    int64_t q13;
    int64_t q15;
    int64_t q3;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t14;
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
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1017b35bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1017b35b;
    case 0x1017b3b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017b3b7;
    case 0x1017b3deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017b3de;
    case 0x1017b3e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017b3e3;
    case 0x1017b3e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017b3e5;
    case 0x1017b3ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017b3eb;
    case 0x1017b416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017b416;
    case 0x1017b41cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017b41c;
    case 0x1017b423u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017b423;
    case 0x1017b430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017b430;
    case 0x1017b437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1017b437;
    default: break;
    }
E_1017b310:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (234540));
    t2 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(t1));
    q3 = (uint64_t)cow_mulu(0x673e9167u, xi_ld32(self + (234552)));
    t4 = cow_qhi(q3) >> 0x14u;
    xi_st32(XI_PTR(unsigned char *, t2) + (4), (uint32_t)(t4));
    t5 = xi_ld32(self + (226568));
    xi_st32(XI_PTR(unsigned char *, t2) + (8), (uint32_t)(t5));
    t6 = xi_ld32(self + (234572));
    xi_st32(XI_PTR(unsigned char *, t2) + (12), (uint32_t)(t6));
    t7 = xi_ld32(self + (234568));
    xi_st32(XI_PTR(unsigned char *, t2) + (16), (uint32_t)(t7));
    *out_edx = t6;
    d8 = (double)xi_ldf32(self + (234528));
    xi_fpush(pnx_st, pnx_top, d8);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t9 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    edi = t2;
E_1017b35b:
    xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(eax));
    q11 = (uint64_t)cow_mulu(0x673e9167u, xi_ld32(self + (234556)));
    t12 = cow_qhi(q11) >> 0x14u;
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(t12));
    q13 = (uint64_t)cow_mulu(0x673e9167u, xi_ld32(self + (234560)));
    t14 = cow_qhi(q13) >> 0x14u;
    xi_st32(XI_PTR(unsigned char *, edi) + (28), (uint32_t)(t14));
    q15 = (uint64_t)cow_mulu(0x673e9167u, xi_ld32(self + (234564)));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-56))));
    t16 = cow_qhi(q15) >> 0x14u;
    xi_st32(XI_PTR(unsigned char *, edi) + (32), (uint32_t)(t16));
    xi_st32(self + (234552), (uint32_t)(0u));
    xi_st32(self + (234556), (uint32_t)(0u));
    xi_st32(self + (234560), (uint32_t)(0u));
    xi_st32(self + (234564), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    (VCalibrate2_fn_10181aa0((struct VCalibrate2 *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-56))), 0u);
E_1017b3b7:
    t17 = xi_ld32(self + (226592));
    xi_st32(XI_PTR(unsigned char *, edi) + (40), (uint32_t)(t17));
    xi_st32(XI_PTR(unsigned char *, edi) + (36), (uint32_t)((XI_GLOBAL(uint32_t, 0x1065c4c8u))));
    xi_st32(XI_PTR(unsigned char *, edi) + (44), (uint32_t)((XI_GLOBAL(uint32_t, 0x10631f14u))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd4u);
    ecx = 0u;
    edx = 2u;
L_1017b3de: ;
E_1017b3de:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (-116)) != 0u)
    {
E_1017b3e3:
        ecx = ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1017b3e5:
    if (edx != 1u)
    {
        eax = eax + 0x78u;
        edx = edx - 1u;
        goto L_1017b3de;
    }
E_1017b3eb:
    xi_st32(XI_PTR(unsigned char *, edi) + (48), (uint32_t)(ecx));
    t18 = xi_ld32(self + (232780));
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t18));
    t19 = xi_ld32(self + (232784));
    xi_st32(XI_PTR(unsigned char *, edi) + (56), (uint32_t)(t19));
    t20 = xi_ld32(self + (232788));
    xi_st32(XI_PTR(unsigned char *, edi) + (60), (uint32_t)(t20));
    xi_st32(XI_PTR(unsigned char *, edi) + (64), (uint32_t)(0u));
    if (xi_ld32(self + (226620)) != 0u)
    {
        eax = xi_ld32(self + (226620));
        ecx = t20;
        edx = t18;
E_1017b416:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        t21 = (XiZone_FindSubArea(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t21;
E_1017b41c:
        if (eax != 0u)
        {
E_1017b423:
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
            (XiZone_fn_10188e00(0u, XI_CAST(struct XiZone *, eax), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, in_fswx, in_esi, (pnx_esp - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1017b430:
            t22 = arg_0x4;
            xi_st32(XI_PTR(unsigned char *, edi) + (64), (uint32_t)(t22));
        }
    }
E_1017b437:
    t23 = xi_ld32(self + (234652));
    xi_st32(XI_PTR(unsigned char *, edi) + (68), (uint32_t)(t23));
    t24 = xi_ld8(self + (226600));
    xi_st32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)(t24));
    t25 = xi_ld8(self + (226601));
    xi_st32(XI_PTR(unsigned char *, edi) + (76), (uint32_t)(t25));
    t26 = xi_ld8(self + (226602));
    xi_st32(XI_PTR(unsigned char *, edi) + (80), (uint32_t)(t26));
    t27 = xi_ld8(self + (226603));
    xi_st32(XI_PTR(unsigned char *, edi) + (84), (uint32_t)(t27));
    xi_st32(XI_PTR(unsigned char *, edi) + (88), (uint32_t)((XI_GLOBAL(uint32_t, 0x10631f30u))));
    xi_st32(XI_PTR(unsigned char *, edi) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x10631f2cu))));
    t28 = (XI_GLOBAL(uint32_t, 0x10631f28u));
    xi_st32(XI_PTR(unsigned char *, edi) + (96), (uint32_t)(t28));
    t29 = xi_ld32(self + (234544));
    xi_st32(XI_PTR(unsigned char *, edi) + (100), (uint32_t)(t29));
    t30 = xi_ld32(self + (226596));
    xi_st32(XI_PTR(unsigned char *, edi) + (104), (uint32_t)(t30));
    *out_ebx = xi_ld32(pnx_sp0 + (-60));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_edx = t28;
    return;
}
