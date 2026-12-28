/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321f74.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_init_time_10321f74_10321f74.h"
#include "fn_10312eed_10312eed.h"
#include "fn_103175f0_103175f0.h"
#include "free_free_lc_time_10322353_10322353.h"
#include "free_get_lc_time_10322005_10322005.h"

uint32_t free_init_time_10321f74(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x109b27c4u)) == 0u) goto L_10321fd8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(fn_103175f0(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, 0xacu, in_ebx, in_edi, in_edx, esi, in_fs_base, in_edi, esi, (pnx_esp - 0xcu), 0xacu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_10321f97;
    }
    edx = t2;
L_10321f92: ;
    *out_edx = edx;
    return 1u;
L_10321f97: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = free_get_lc_time_10322005(esi, 0u, edx, (pnx_esp - 0x8u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        ecx = esi;
        edx = t4;
        goto L_10321fb2;
    }
    ecx = esi;
    edx = t4;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (free_free_lc_time_10322353(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (fn_10312eed(XI_CAST(unsigned char *, t6), esi, 0u, 0u, 0u, t7, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    edx = t8;
    goto L_10321f92;
L_10321fb2: ;
    t9 = (XI_GLOBAL(uint32_t, 0x109b29dcu));
    XI_GLOBAL(uint32_t, 0x103d3814u) = (uint32_t)(esi);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = (free_free_lc_time_10322353(t9, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = (XI_GLOBAL(uint32_t, 0x109b29dcu));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (fn_10312eed(XI_CAST(unsigned char *, t11), t13, 0u, 0u, 0u, t12, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b29dcu) = (uint32_t)(esi);
;
    edx = t14;
L_10322001: ;
    *out_edx = edx;
    return 0u;
L_10321fd8: ;
    t15 = (XI_GLOBAL(uint32_t, 0x109b29dcu));
    XI_GLOBAL(uint32_t, 0x103d3814u) = (uint32_t)(0x103d3818u);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t16 = (free_free_lc_time_10322353(t15, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = (XI_GLOBAL(uint32_t, 0x109b29dcu));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (fn_10312eed(XI_CAST(unsigned char *, t17), t19, 0u, 0u, 0u, t18, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b29dcu) = (uint32_t)(0u);
;
    edx = t20;
    goto L_10322001;
    return 0u;
}
