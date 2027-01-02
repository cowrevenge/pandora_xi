/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e8d0 */
#define XI_TYPED
#include "FsBufferedLog_flush_pages_to_file_1018e8d0.h"
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "FsLogPage_save_1018e310.h"
#include "chat_log_make_filename_1018e170.h"
#include "fn_10314a10_10314a10.h"
#include "operator_delete_10311bf0.h"

uintptr_t FsBufferedLog_flush_pages_to_file(uintptr_t self, struct o_1018e8d0_1 *arg1, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(uint32_t *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(uint32_t *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    uint32_t l_118;
    uint32_t l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_104.f_0 = in_esi;
    if (((struct o_1018e8d0_0 *)self)->f_54 >= 0x14u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_1018e8d0_0 *)self)->f_54));
        goto L_1018e92c;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_1018e8d0_0 *)self)->f_54));
    t1 = xi_divu(((uint8_t)((uint32_t)ecx)) + (uint32_t)((struct o_1018e8d0_0 *)self)->f_58, 0x14u);
    t2 = xi_modu(((uint8_t)((uint32_t)ecx)) + (uint32_t)((struct o_1018e8d0_0 *)self)->f_58, 0x14u);
    l_108.f_0 = t2;
    t3 = ((struct o_1018e8d0_0 *)self)->f_5c;
    l_10c.f_0 = t3;
    l_110.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = t3;
    t4 = (XI_AT(-276) chat_log_make_filename(((void *)(*out_ecx)), (uintptr_t)(&l_100), t2, t2, (*out_edx), in_esi, (uintptr_t)(&l_100), t3, out_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    l_108.f_0 = (uintptr_t)(&l_100);
    *out_edx = t5;
    t6 = (XI_AT(-268) FsLogPage_save(0u, (uintptr_t)arg1, (uintptr_t)(&l_100), in_df, in_ebp, ebx, in_edi, (uint32_t)(*out_edx), in_esi, ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    ((struct o_1018e8d0_0 *)self)->f_54 = (uint8_t)((uint8_t)(((struct o_1018e8d0_0 *)self)->f_54 + 1u));
    *out_edx = t7;
    return 0u;
L_1018e92c:;
    l_108.f_0 = in_ebx;
    l_10c.f_0 = in_edi;
    if (((struct o_1018e8d0_0 *)self)->a_4[0] == 0)
    {
        eax = in_eax;
    }
    else
    {
        ebx = (uintptr_t)((struct o_1018e8d0_0 *)self)->a_4[0];
        *out_eax = in_eax;
        *out_edx = in_edx;
        t8 = ((XI_AT(-272) FsBufferedLog_write_page_to_file(0u, (struct o_1018e0e0_1 *)((struct o_1018e780_v6 *)ebx), (uintptr_t)((struct o_1018e780_v6 *)ebx), in_edi, (*out_edx), in_esi, (uintptr_t)((struct o_1018e780_v6 *)ebx), (struct o_1018e0e0_1 *)in_edi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        l_110.f_0 = (uintptr_t)((struct o_1018e780_v6 *)ebx);
        *out_ecx = t9;
        t11 = (uint32_t)(XI_AT(-276) operator_delete((uintptr_t)((struct o_1018e780_v6 *)ebx), out_eax, out_ecx));
        t12 = (*out_ecx);
        eax = t11;
        ecx = t12;
    }
    l_110.f_0 = 0x4cu;
    l_114 = (uint32_t)(self + 8u);
    l_118 = (uint32_t)(self + 4u);
    fn_10314a10(0u, self + 4u, self + 8u, 0x4cu, in_df, 0u, 0u, (struct o_10023290_v4 *)in_edi, (struct o_10023290_v4 *)in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t13 = (uint32_t)((struct o_1018e8d0_0 *)self)->f_58 + 1u;
    ((struct o_1018e8d0_0 *)self)->f_50 = 0u;
    ((struct o_1018e8d0_0 *)self)->f_58 = t13;
    t14 = xi_divu((uint32_t)t13 + 0x13u, 0x14u);
    t15 = xi_modu((uint32_t)t13 + 0x13u, 0x14u);
    l_11c.f_0 = t15;
    t16 = ((struct o_1018e8d0_0 *)self)->f_5c;
    l_120.f_0 = t16;
    l_124.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = t16;
    t17 = (XI_AT(-296) chat_log_make_filename(((void *)(*out_ecx)), (uintptr_t)(&l_100), t15, t15, (*out_edx), in_esi, (uintptr_t)(&l_100), t16, out_ecx, out_edx));
    t18 = (uint32_t)(*out_edx);
    l_110.f_0 = (uintptr_t)(&l_100);
    *out_edx = t18;
    (XI_AT(-276) FsLogPage_save(0u, (uintptr_t)arg1, (uintptr_t)(&l_100), in_df, in_ebp, ebx, in_edi, (uint32_t)(*out_edx), in_esi, ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    *out_edx = t19;
    return 0x32u;
    return eax;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_flush_pages_to_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) FsBufferedLog_flush_pages_to_file((uintptr_t)(uintptr_t)(a0), (struct o_1018e8d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
