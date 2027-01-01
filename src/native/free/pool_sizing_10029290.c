/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pool_sizing_10029290.h"
#include "Allocator_Generic_10311bfb.h"
#include "YmDataMcb_SysInit_wrapper_10028830.h"
#include "YmDataMcb_SysInit_wrapper_a_10028810.h"
#include "YmDataMcb_SysInit_wrapper_b_100287f0.h"
#include "YmDataMcb_SysInit_wrapper_c_100287d0.h"
#include "YmDataMcb_SysInit_wrapper_d_100287b0.h"

uint32_t pool_sizing(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100292d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_100292d2;
    case 0x100292d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_100292d9;
    case 0x100292e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_100292e0;
    case 0x100292f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_100292f7;
    case 0x10029307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10029307;
    case 0x1002931cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1002931c;
    case 0x10029323u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; goto E_10029323;
    case 0x1002932bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1002932b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_edx = in_edx;
    pnx_gcall_at((pnx_sp0_src - 0x28u), (XI_GLOBAL(uint32_t, 0x103291b4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
    t1 = (*out_edx);
    t2 = xi_ld32(pnx_sp0 + (-24)) >> 0x14u;
    t3 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t2));
    if ((int32_t)(t3 >> 0x14u) <= 128)
    {
        eax = t2;
        ecx = 0x5a02000u;
        edx = t1;
        edi = 0x4000000u;
    }
    else
    {
        eax = t2;
        edx = t1;
    E_100292d2: ;
        if ((int32_t)eax > 256)
        {
    E_100292d9: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0x100u));
        }
    E_100292e0: ;
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 0x80u) << 0x14u;
        ecx = ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 0x80u) << 0x14u) + 0x5a02000u;
        edi = ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) - 0x80u) << 0x14u) + 0x4000000u;
    }
    E_100292f7: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t4 = Allocator_Generic(ecx, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t4));
    if (t4 != 0u)
    {
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    E_10029307: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x5a02000u));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(0x5a02000u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t7));
        ecx = t8;
        edx = t9;
        edi = 0x4000000u;
    }
    E_1002931c: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        goto L_1002932b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_10029323: ;
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_1002932b: ;
    E_1002932b: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    t10 = (eax + 0xfu & 0xffffff00u) | (eax + 0xfu & 0xf0u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi - 0x80u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t10));
    *out_eax = t10;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t11 = (YmDataMcb_SysInit_wrapper_d(t10, edi - 0x80u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x9fff80u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi + t10));
    *out_ecx = t12;
    *out_edx = t13;
    YmDataMcb_SysInit_wrapper_c(edi + t10, 0x9fff80u, (*out_eax), out_ecx, out_edx); t14 = 0u;
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xf80u));
    t17 = edi + t10 + 0xa00000u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t17));
    *out_ecx = t15;
    *out_edx = t16;
    { pnx_callee_eax = (*out_eax); t18 = (YmDataMcb_SysInit_wrapper_a(t17, 0xf80u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xffff80u));
    t21 = edi + t10 + 0xa01000u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t21));
    *out_ecx = t19;
    *out_edx = t20;
    YmDataMcb_SysInit_wrapper_b(t21, 0xffff80u, (*out_eax), out_ecx, out_edx); t22 = 0u;
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xf80u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t21 + 0x1000000u));
    t25 = YmDataMcb_SysInit_wrapper(t21 + 0x1000000u, 0xf80u, (*out_eax), out_ecx, out_edx);
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = in_ebp;
    return (t25 & 0xffffff00u) | 1u;
}
