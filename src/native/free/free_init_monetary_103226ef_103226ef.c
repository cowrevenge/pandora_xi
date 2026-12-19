/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103226ef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_init_monetary_103226ef_103226ef.h"
#include "fn_10312eed_10312eed.h"
#include "fn_103175f0_103175f0.h"
#include "free_free_lc_lconv_10322913_10322913.h"
#include "free_get_lc_lconv_103227ba_103227ba.h"

uint32_t free_init_monetary_103226ef(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if ((XI_GLOBAL(uint32_t, 0x109b27bcu)) == 0u) goto L_1032276f;
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(fn_103175f0(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, 0x30u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, esi, in_fs_base, in_edi, in_edx, esi, 0x30u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        esi = t1;
        goto L_1032270f;
    }
    edx = t2;
L_1032270a: ;
    *out_edx = edx;
    return 1u;
L_1032270f: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = free_get_lc_lconv_103227ba(XI_CAST(unsigned char *, 0x30u), esi, 0u, edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        ecx = esi;
        edx = t4;
        goto L_1032272a;
    }
    eax = t3;
    ecx = esi;
    edx = t4;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (free_free_lc_lconv_10322913(esi, (*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    (fn_10312eed(XI_CAST(unsigned char *, t6), esi, (*out_eax), 0u, 0u, t6, 0u, t7, esi, 0u, t7, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    edx = t8;
    goto L_1032270a;
L_1032272a: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x103d3900u)) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3900u))) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3900u))) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t11));
    t12 = (XI_GLOBAL(uint32_t, 0x109b29ecu));
    XI_GLOBAL(uint32_t, 0x103d3900u) = (uint32_t)(esi);
;
    *out_eax = t11;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t13 = (free_free_lc_lconv_10322913(t12, (*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = (XI_GLOBAL(uint32_t, 0x109b29ecu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    (fn_10312eed(XI_CAST(unsigned char *, t14), t16, (*out_eax), 0u, 0u, t14, 0u, t15, esi, 0u, t15, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b29ecu) = (uint32_t)(esi);
;
    edx = t17;
L_103227b6: ;
    *out_edx = edx;
    return 0u;
L_1032276f: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x103d3900u)) + (0));
    t19 = (XI_GLOBAL(uint32_t, 0x103d3900u));
    t20 = (XI_GLOBAL(uint32_t, 0x109b29ecu));
    XI_GLOBAL(uint32_t, 0x103d38d0u) = (uint32_t)(t18);
;
    t21 = xi_ld32(XI_PTR(unsigned char *, t19) + (4));
    XI_GLOBAL(uint32_t, 0x103d38d4u) = (uint32_t)(t21);
;
    t22 = xi_ld32(XI_PTR(unsigned char *, t19) + (8));
    XI_GLOBAL(uint32_t, 0x103d38d8u) = (uint32_t)(t22);
;
    XI_GLOBAL(uint32_t, 0x103d3900u) = (uint32_t)(0x103d38d0u);
;
    *out_eax = t22;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t23 = (free_free_lc_lconv_10322913(t20, (*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    t26 = (XI_GLOBAL(uint32_t, 0x109b29ecu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    (fn_10312eed(XI_CAST(unsigned char *, t24), t26, (*out_eax), 0u, 0u, t24, 0u, t25, esi, 0u, t25, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b29ecu) = (uint32_t)(0u);
;
    edx = t27;
    goto L_103227b6;
    return eax;
}
