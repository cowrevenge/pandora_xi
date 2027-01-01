/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3d90 */
#define XI_TYPED
#include "build_Hostname_step_sqIOWrite_step_sqIOWrite_102b3d90.h"
#include "sqIOWrite_10292200.h"
#include "sqmoChannel_get_key_ptr_102b3be0.h"

uint32_t build_Hostname_step_sqIOWrite_step_sqIOWrite(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3de6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3def;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b3e0b;
        default:
            break;
    }
    *out_eax = arg1 + 0x14u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-36) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, arg1 + 0x14u, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_100da750_v752 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    *out_eax = arg1 + 0x18u;
    *out_edx = t3;
    t4 = (XI_AT(-52) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, arg1 + 0x18u, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_100da750_v752 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    *out_ecx = arg1 + 0x1cu;
    t6 = (XI_AT(-68) sqIOWrite(0u, (void *)(*out_ecx), arg2, arg1 + 0x1cu, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_100da750_v752 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = ((void *)(*out_ecx));
    *out_ecx = (uintptr_t)t7;
    *out_edx = arg1 + 0x20u;
    t8 = (XI_AT(-84) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, arg1 + 0x20u, 4u, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_100da750_v752 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((struct o_102b3d90_2 *)arg1)->f_2c == 0u)
    {
        edi = (((uint32_t)t1 + (uint32_t)t4) + (uint32_t)t6) + (uint32_t)t8;
    }
    else
    {
        ecx = t9;
        edx = t10;
        edi = (((uint32_t)t1 + (uint32_t)t4) + (uint32_t)t6) + (uint32_t)t8;
    E_102b3de6:;
        if (((int32_t)((struct o_102b3d90_2 *)arg1)->f_14) <= 0)
        {
            goto L_102b3e0b;
        }
        eax = ((struct o_102b3d90_2 *)arg1)->f_14;
        ebp = 0u;
    L_102b3def:;
    E_102b3def:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t11 = (sqmoChannel_get_key_ptr((struct o_102b3be0_0 *)arg1, ebp, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = XI_CALL_AT(-20, (uintptr_t)((struct o_102b3d90_2 *)arg1)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 1u, (uintptr_t)t11);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)((struct o_102b3d90_2 *)arg1)->f_14))
        {
            eax = ((struct o_102b3d90_2 *)arg1)->f_14;
            ecx = t15;
            edx = t16;
            ebp = (uint32_t)ebp + 1u;
            edi = edi + (uint32_t)t14;
            goto L_102b3def;
        }
        edi = edi + (uint32_t)t14;
    }
L_102b3e0b:;
E_102b3e0b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define build_Hostname_step_sqIOWrite_step_sqIOWrite(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) build_Hostname_step_sqIOWrite_step_sqIOWrite(((a0) == 0x102b3de6u ? 1u : (a0) == 0x102b3defu ? 2u : (a0) == 0x102b3e0bu ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
