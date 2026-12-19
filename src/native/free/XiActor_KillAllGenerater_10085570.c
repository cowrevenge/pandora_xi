/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_KillAllGenerater_10085570.h"
#include "CMoSchedularTask_do_Stop_100543a0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmGenerater_IsNever_100539e0.h"

void XiActor_KillAllGenerater(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = in_eax;
    edx = in_edx;
L_10085575: ;
    esi = xi_ld32(self + (104));
L_10085578: ;
    if (esi == 0u) goto L_100855c2;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100855b2;
    }
    eax = t2;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t5), 0x1032b108u, t6, t6, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_100855b2;
    }
    edx = t8;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = YmGenerater_IsNever(XI_CAST(unsigned char *, t10), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        edi = t10;
        goto L_100855b7;
    }
    eax = t12;
    edx = t14;
L_100855b2: ;
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
    goto L_10085578;
L_100855b7: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t15 = (CMoSchedularTask_do_Stop(0u, XI_CAST(unsigned char *, ecx), edi, in_ebx, edi, edx, esi, in_fswx, in_pf, in_sf, in_zf, esi, edi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    goto L_10085575;
L_100855c2: ;
    esi = xi_ld32(self + (108));
L_100855c5: ;
    if (esi == 0u) goto L_1008560f;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t18 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t19 = (*out_edx);
    if (t18 == 0u)
    {
        eax = t18;
        goto L_100855ff;
    }
    edx = t19;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t21 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t23 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t21), 0x1032b108u, t22, t22, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t23 == 0u)
    {
        eax = t23;
        goto L_100855ff;
    }
    eax = t23;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t25 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = YmGenerater_IsNever(XI_CAST(unsigned char *, t25), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        edi = t25;
        goto L_10085604;
    }
    eax = t27;
L_100855ff: ;
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    goto L_100855c5;
L_10085604: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t30 = (CMoSchedularTask_do_Stop(0u, XI_CAST(unsigned char *, ecx), edi, in_ebx, edi, edx, esi, in_fswx, in_pf, in_sf, in_zf, esi, edi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    eax = t30;
    goto L_100855c2;
L_1008560f: ;
    return;
}
