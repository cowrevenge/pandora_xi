/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103226ef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_init_monetary_103226ef_103226ef.h"
#include "fn_10312eed_10312eed.h"
#include "fn_103175f0_103175f0.h"
#include "free_free_lc_lconv_10322913_10322913.h"
#include "free_get_lc_lconv_103227ba_103227ba.h"

uint32_t free_init_monetary_103226ef(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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
    { pnx_callee_eax = (*out_eax); t1 = fn_103175f0(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fs_base, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x30u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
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
    t3 = free_get_lc_lconv_103227ba(XI_CAST(unsigned char *, 0x30u), esi, reg_ebx, edx, (pnx_sp0_src - 0xcu), &pnx_callee_ebx, out_ecx, out_edx);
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
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = edx; t5 = (free_free_lc_lconv_10322913(esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); fn_10312eed(XI_CAST(unsigned char *, t6), esi, reg_ebp, reg_ebx, reg_edi, t7, reg_esi, in_fs_base, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_edx);
    edx = t8;
    goto L_1032270a;
L_1032272a: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3900u))));
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3900u)) + 4u));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3900u)) + 8u));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t11));
    t12 = (XI_GLOBAL(uint32_t, 0x109b29ecu));
    XI_GLOBAL(uint32_t, 0x103d3900u) = (uint32_t)(esi);
    *out_eax = t11;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = edx; t13 = (free_free_lc_lconv_10322913(t12, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = (XI_GLOBAL(uint32_t, 0x109b29ecu));
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(t12)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); fn_10312eed(XI_CAST(unsigned char *, t14), t16, reg_ebp, reg_ebx, reg_edi, t15, reg_esi, in_fs_base, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t17 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b29ecu) = (uint32_t)(esi);
    edx = t17;
L_103227b6: ;
    *out_edx = edx;
    return 0u;
L_1032276f: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3900u))));
    t19 = (XI_GLOBAL(uint32_t, 0x103d3900u));
    t20 = (XI_GLOBAL(uint32_t, 0x109b29ecu));
    XI_GLOBAL(uint32_t, 0x103d38d0u) = (uint32_t)(t18);
    t21 = xi_ld32(XI_PTR(unsigned char *, t19 + 4u));
    XI_GLOBAL(uint32_t, 0x103d38d4u) = (uint32_t)(t21);
    t22 = xi_ld32(XI_PTR(unsigned char *, t19 + 8u));
    XI_GLOBAL(uint32_t, 0x103d38d8u) = (uint32_t)(t22);
    XI_GLOBAL(uint32_t, 0x103d3900u) = (uint32_t)(0x103d38d0u);
    *out_eax = t22;
    { pnx_callee_eax = (*out_eax); *out_ecx = t21; *out_edx = in_edx; t23 = (free_free_lc_lconv_10322913(t20, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    t26 = (XI_GLOBAL(uint32_t, 0x109b29ecu));
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(t20)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); fn_10312eed(XI_CAST(unsigned char *, t24), t26, reg_ebp, reg_ebx, reg_edi, t25, reg_esi, in_fs_base, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t27 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b29ecu) = (uint32_t)(0u);
    edx = t27;
    goto L_103227b6;
    return 0u;
}
