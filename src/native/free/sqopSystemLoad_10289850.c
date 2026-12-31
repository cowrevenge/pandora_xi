/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopSystemLoad_10289850.h"
#include "SqopTrack_Reset_10289b60.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103121bf_103121bf.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sq_debug_printf_102858b0.h"
#include "sqopSystemLoad_step_sqop_read_u32_10289d10.h"
#include "sqopSystemPreallocate_102897e0.h"
#include "sqop_read_u32_10289580.h"

uint32_t sqopSystemLoad(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1028986eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1028986e;
    case 0x10289878u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10289878;
    case 0x102898a3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102898a3;
    case 0x102898bfu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102898bf;
    case 0x102898f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102898f6;
    case 0x10289910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10289910;
    case 0x1028992bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1028992b;
    default: break;
    }
E_10289850:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1036bf68u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0x1036bf68u, af, cf, in_df, eax, edi, of, pf, sf, zf, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        ebx = t1;
        goto L_10289878;
    }
    eax = t1;
    edx = t2;
E_1028986e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0xffffffffu;
L_10289878: ;
E_10289878:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t3 = (fn_103121bf((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 8u, 1u, ebx, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    edi = 0x103b95b4u;
    ecx = 9u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = t3;
        goto L_102898bf;
    }
E_102898a3:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9588u));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t4 = sq_debug_printf(0x103b9588u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    *out_edx = t5;
    return 0xffffffffu;
L_102898bf: ;
E_102898bf:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x14u));
    *out_eax = eax;
    *out_ecx = arg1 + 0x14u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t6 = (sqop_read_u32(arg1 + 0x14u, ebx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1 + 0x18u));
    *out_ecx = t7;
    pnx_esp = pnx_sp0_src - 0x24u;
    *out_eax = (sqop_read_u32(arg1 + 0x18u, ebx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_ecx = t8;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t10 = (sqop_read_u32((uint32_t)(pnx_sp0_src + (uint32_t)(8)), ebx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 + 0x20u));
    *out_ecx = t11;
    pnx_esp = pnx_sp0_src - 0x34u;
    *out_eax = (sqop_read_u32(arg1 + 0x20u, ebx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        ecx = t13;
        edx = t14;
        edi = arg1 + 0x20u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        ecx = t13;
        edx = t14;
E_102898f6:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sqopSystemPreallocate(XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, ebx, edi, edx, (pnx_esp - 0x1cu), arg1, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(arg2));
        if ((int32_t)arg2 <= 0)
        {
            eax = arg2;
            ecx = t15;
            edx = t16;
            edi = t17;
            goto L_1028992b;
        }
        eax = arg2;
        ecx = t15;
        edx = t16;
        ebp = 0u;
        edi = t17;
L_10289910: ;
E_10289910:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x20u;
        t18 = (SqopTrack_Reset(edi, &pnx_callee_eax, &pnx_callee_ecx), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_ecx = t19;
        *out_edx = t20;
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sqopSystemLoad_step_sqop_read_u32(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, ebx, ebp, ebx, edi, edx, esi, ebx, edi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
            ecx = t21;
            edx = t22;
            ebp = ebp + 1u;
            edi = edi + 0x10u;
            goto L_10289910;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        ecx = t21;
        edx = t22;
        edi = edi + 0x10u;
    }
L_1028992b: ;
E_1028992b:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    *out_edi = edi;
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = t23;
    return 0u;
    return eax;
}
