/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ee80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlChannelAdd_1026ee80.h"
#include "SqChannelDefaults_InitDefaults_1027db00.h"
#include "mdlChannelAdd_step_sqTimerNow_1027dc30.h"
#include "sq_debug_printf_102858b0.h"

uint32_t mdlChannelAdd(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1026ee90u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1026ee90;
    case 0x1026ee94u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1026ee94;
    case 0x1026eea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eea9;
    case 0x1026eeb5u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eeb5;
    case 0x1026eebau: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eeba;
    case 0x1026eec4u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eec4;
    case 0x1026eee3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eee3;
    case 0x1026eeebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1026eeeb;
    case 0x1026eef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1026eef6;
    case 0x1026eefeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1026eefe;
    case 0x1026ef0du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1026ef0d;
    case 0x1026ef18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1026ef18;
    default: break;
    }
E_1026ee80:
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) < 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099aed8u));
        ecx = (XI_GLOBAL(uint32_t, 0x1099aed4u));
        goto L_1026ef0d;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099aed8u));
    ecx = (XI_GLOBAL(uint32_t, 0x1099aed4u));
E_1026ee90:
    if ((int32_t)eax >= (int32_t)ecx) goto L_1026ef0d;
E_1026ee94:
    t1 = eax * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
    *out_ecx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    *out_eax = (SqChannelDefaults_InitDefaults(t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = (*out_ecx);
    ecx = t2;
    esi = eax * 0xc0u;
E_1026eea9:
    if (arg1 == 0xffffffffu) goto L_1026eeba;
E_1026eeb5:
    if (arg1 != 0xfffffffeu) goto L_1026eec4;
L_1026eeba: ;
E_1026eeba:
    t3 = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    xi_st32(XI_PTR(unsigned char *, esi + t3), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi + t3)) | 0x40u));
    ecx = t3;
L_1026eec4: ;
E_1026eec4:
    t4 = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    xi_st32(XI_PTR(unsigned char *, esi + t4 + 0x94u), (uint32_t)(arg1));
    t5 = esi + (XI_GLOBAL(uint32_t, 0x1099aedcu));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    t6 = (XI_GLOBAL(uint32_t, 0x1099aedcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t7 = mdlChannelAdd_step_sqTimerNow(0u, XI_CAST(unsigned char *, ecx), t5, arg2, in_cf, in_df, in_ebp, in_ebx, in_edi, t4, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0xcu), arg2, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1026eee3:
    if (eax != 0u) goto L_1026eefe;
E_1026eeeb:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = sq_debug_printf(0x103b1a9cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1026eef6:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1026eefe: ;
E_1026eefe:
    t12 = (XI_GLOBAL(uint32_t, 0x1099aed8u)) + 1u;
    XI_GLOBAL(uint32_t, 0x1099aed8u) = (uint32_t)(t12);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_1026ef0d: ;
E_1026ef0d:
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = sq_debug_printf(0x103b1a5cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1026ef18:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
