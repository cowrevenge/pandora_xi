/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326eba */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "std_logic_error_ctor_10326eba.h"
#include "exception_ctor_QAEABQBDZ_1032746b.h"
#include "std_string_Tidy_10255380.h"
#include "std_string_assign_string_1032717c.h"

uintptr_t std_logic_error_ctor(uintptr_t self, uint8_t *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t in_of, uintptr_t in_pf, uintptr_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10326eba_v12 *)(uintptr_t)(xi_my + (-20)))
#else
    _Alignas(16) unsigned char xi_block[176];
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_14 (*(struct o_10326eba_v12 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *(&l_14.a_4[2]) = 0xffffffffu;
    *(&l_14.a_4[1]) = (uintptr_t)c_103285c0;
    *(&l_14.a_4[0]) = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)((&l_14.a_4[0]));
    *(&l_14.a_4[3]) = in_ebp;
    l_14.f_0 = 0x10326ec4u;
    l_14.f_0 = self;
    l_18.f_0 = self;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = (uintptr_t)(&l_14);
    l_18.f_0 = self;
    l_14.f_0 = (uintptr_t)(&g_103d3c84);
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = in_edx;
    t2 = (XI_AT(-44) exception_ctor_QAEABQBDZ((struct o_100c31f0_0 *)self, (struct o_100013c0_t3 *)(&l_14), (uintptr_t)((struct o_10326eba_v12 *)(*out_eax)), reg_edi, (*out_edx), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx));
    t3 = (uint32_t)(*out_edx);
    *(&l_14.a_4[2]) = 0u;
    l_28.f_0 = 0u;
    t4 = *arg1;
    ((struct o_10326eba_0 *)self)->a_c[0].f_0_1 = (uint8_t)((uint8_t)t4);
    *out_edx = t3;
    t5 = (XI_AT(-44) std_string_Tidy(self + 0xcu, 0u, ((uint32_t)t2 & 0xffffff00u) | t4, (*out_edx)));
    t6 = (*out_edx);
    l_28.f_0 = g_1034b498;
    l_2c.f_0 = 0u;
    l_30.f_0 = (uintptr_t)arg1;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10326eba_v12 *)(*out_eax));
        (XI_AT(-52) std_string_assign_string(0u, (struct o_1032717c_1 *)(self + 0xcu), (struct o_1032717c_2 *)arg1, 0u, g_1034b498, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_1032717c_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)in_fs_base));
    }
    t7 = *(&l_14.a_4[0]);
    ((struct o_10326eba_0 *)self)->f_0 = (uintptr_t)c_1034b48c;
    in_fs_base->f_0 = t7;
    return self;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_logic_error_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a15) std_logic_error_ctor((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10005a40_v6732 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
