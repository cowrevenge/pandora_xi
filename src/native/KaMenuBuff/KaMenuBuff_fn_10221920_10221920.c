/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221920 */
#define XI_TYPED
#include "KaMenuBuff_fn_10221920_10221920.h"
#include "Allocator_Generic_10311bfb.h"
#include "menu_abisortw_fn_10221ed0_10221ed0.h"
#include "operator_delete_10311bf0.h"

uintptr_t KaMenuBuff_fn_10221920(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_102218e0_1 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10221920_v95 *t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022192f;
        case 2:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022193e;
        case 3:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022194b;
        case 4:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022195f;
        case 5:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022196d;
        case 6:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022196e;
        case 7:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10221979;
        case 8:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022197d;
        case 9:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022197f;
        case 10:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102219b6;
        case 11:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102219bb;
        case 12:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102219c2;
        case 13:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102219e7;
        case 14:
            eax = (uintptr_t)((struct o_102218e0_1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102219f6;
        default:
            break;
    }
E_10221920:;
    if (((struct o_10221920_1 *)self)->f_20 == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_10221920_1 *)self)->f_20;
    E_1022192f:;
        *out_eax = (XI_AT(-24) operator_delete((uint32_t)eax - 4u, out_eax, out_ecx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (*out_edx);
        ((struct o_10221920_1 *)self)->f_20 = 0u;
        ecx = t1;
        edx = t2;
    }
E_1022193e:;
    ((struct o_10221920_1 *)self)->f_44 = 0u;
    if (arg3 == 0)
    {
        eax = 0u;
    }
    else
    {
    E_1022194b:;
        t3 = ((uint32_t)arg3 * 8u) + 4u;
        *out_eax = t3;
        t4 = ((struct o_102218e0_1 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(t3), out_eax, out_ecx, out_edx)));
        if (t4 == 0)
        {
        E_1022197d:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t4;
        E_1022195f:;
            ((struct o_10221920_v62 *)eax)->a_0[0].f_0 = arg3;
            if (((int32_t)((uint32_t)arg3 - 1u)) < 0)
            {
                edx = (uintptr_t)(&((struct o_10221920_v62 *)eax)->a_0[0].f_4_4);
            }
            else
            {
                edx = (uintptr_t)(&((struct o_10221920_v62 *)eax)->a_0[0].f_4_4);
                eax = (uintptr_t)(&((struct o_10221920_v62 *)eax)->a_0[0].f_4_4);
            E_1022196d:;
                ecx = arg3;
            L_1022196e:;
            E_1022196e:;
                ((struct o_10221920_v69 *)eax)->f_0 = 0u;
                ((struct o_10221920_v69 *)eax)->f_4_1 = (uint8_t)0u;
                if (ecx != 1u)
                {
                    eax = (uintptr_t)((((struct o_10221920_v69 *)eax) + (1)));
                    ecx = (uint32_t)ecx - 1u;
                    goto L_1022196e;
                }
            }
        E_10221979:;
            eax = edx;
        }
    }
E_1022197f:;
    ((struct o_10221920_1 *)self)->f_44 = arg3;
    ((struct o_10221920_1 *)self)->f_20 = eax;
    ((struct o_10221920_1 *)self)->f_14 = arg1;
    ((struct o_10221920_1 *)self)->f_18 = arg2;
    ((struct o_10221920_1 *)self)->f_5c = (uint16_t)0u;
    ((struct o_10221920_1 *)self)->f_30 = 0u;
    ((struct o_10221920_1 *)self)->f_34 = 0xffffffffu;
    ((struct o_10221920_1 *)self)->f_38 = 0u;
    ((struct o_10221920_1 *)self)->f_40 = arg4;
    ((struct o_10221920_1 *)self)->f_48 = arg5;
    if (((int32_t)arg4) > ((int32_t)arg5))
    {
    E_102219bb:;
        ((struct o_10221920_1 *)self)->f_3c = (uint32_t)((uint32_t)arg4 - (uint32_t)arg5);
    }
    else
    {
    E_102219b6:;
        ((struct o_10221920_1 *)self)->f_3c = 0u;
    }
E_102219c2:;
    ((struct o_10221920_1 *)self)->f_2c = 0u;
    ((struct o_10221920_1 *)self)->f_24 = 0u;
    ((struct o_10221920_1 *)self)->f_28 = 0u;
    ((struct o_10221920_1 *)self)->f_58 = 1u;
    ((struct o_10221920_1 *)self)->f_5e = (uint8_t)1u;
    ((struct o_10221920_1 *)self)->f_54 = 1u;
    *out_eax = 1u;
    t5 = (XI_AT(-20) menu_abisortw_fn_10221ed0(self, eax, self, arg2, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, out_edx));
    t6 = (*out_edx);
    if (((struct o_10221920_1 *)self)->f_8 == 0)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        edx = t6;
        esi = (uintptr_t)((struct o_10221920_1 *)self)->f_8;
    E_102219e7:;
        t7 = ((struct o_10221920_v94 *)esi)->f_88;
        t7->f_c = arg5;
        t7->f_10 = arg4;
        t7->f_14 = 0u;
        eax = (uintptr_t)t7;
    }
E_102219f6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_fn_10221920(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) KaMenuBuff_fn_10221920(((a0) == 0x1022192fu ? 1u : (a0) == 0x1022193eu ? 2u : (a0) == 0x1022194bu ? 3u : (a0) == 0x1022195fu ? 4u : (a0) == 0x1022196du ? 5u : (a0) == 0x1022196eu ? 6u : (a0) == 0x10221979u ? 7u : (a0) == 0x1022197du ? 8u : (a0) == 0x1022197fu ? 9u : (a0) == 0x102219b6u ? 10u : (a0) == 0x102219bbu ? 11u : (a0) == 0x102219c2u ? 12u : (a0) == 0x102219e7u ? 13u : (a0) == 0x102219f6u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
