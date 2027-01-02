/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195160 */
#define XI_TYPED
#include "FsConfig_FsConfig_vector_deleting_dtor_10195160.h"
#include "operator_delete_10311bf0.h"

uintptr_t FsConfig_FsConfig_vector_deleting_dtor(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_100013c0_t3 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019516b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            self = machine_ebp - 0xfffffffcu;
            *out_ebp = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019517e;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            self = machine_ebp - 0xfffffffcu;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10195182;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            self = machine_ebp - 0xfffffffcu;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10195192;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            self = machine_ebp - 0xfffffffcu;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1019519f;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            self = machine_ebp - 0xfffffffcu;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101951a2;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            self = machine_ebp - 0xfffffffcu;
            *out_ebp = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101951a3;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            self = machine_ebp - 0xfffffffcu;
            *out_ebp = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101951aa;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            self = machine_ebp - 0xfffffffcu;
            *out_ebp = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101951b3;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101951d4;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101951db;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101951e4;
        default:
            break;
    }
    if ((arg1 & 2u) == 0u)
    {
        goto L_101951ba;
    }
E_1019516b:;
    if (((int32_t)(((struct o_10195160_1 *)self)[-1].f_0 - 1u)) < 0)
    {
        eax = ((struct o_10195160_1 *)self)[-1].f_0 - 1u;
        ecx = (uint32_t)((struct o_10195160_1 *)self)[-1].f_0 * 5u;
        edx = (uint32_t)((struct o_10195160_1 *)self)[-1].f_0 * 0xbu;
    }
    else
    {
        eax = ((struct o_10195160_1 *)self)[-1].f_0 - 1u;
        edx = (uint32_t)((struct o_10195160_1 *)self)[-1].f_0 * 0xbu;
        esi = (uintptr_t)(((struct o_10195160_1 *)self) + ((int32_t)((uint32_t)((struct o_10195160_1 *)self)[-1].f_0)) * 11);
    E_1019517e:;
        ebx = ((uint32_t)eax) + 1u;
    L_10195182:;
    E_10195182:;
        t1 = ((struct o_10195160_1 *)esi)[-2].f_0;
        ((struct o_10195160_1 *)esi)[-11].f_0 = (uintptr_t)c_10336a04;
        if (t1 == 0)
        {
            ecx = t1;
            esi = (uintptr_t)((((struct o_10195160_1 *)esi) + (-11)));
        }
        else
        {
            ecx = t1;
            esi = (uintptr_t)((((struct o_10195160_1 *)esi) + (-11)));
        E_10195192:;
            *out_eax = (uintptr_t)((struct o_10195160_15 *)ecx)->f_0;
            *out_edx = (uint32_t)edx;
            t2 = ((struct o_10195160_15 *)ecx)->f_0;
            t3 = XI_CALL_AT(-12, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10195160_15 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t4 = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
            t5 = (uint32_t)(*out_edx);
            ((struct o_10195160_v88 *)esi)->a_0[9].f_0 = 0u;
            eax = t3;
            ecx = t4;
            edx = t5;
        }
    E_1019519f:;
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            goto L_10195182;
        }
    E_101951a2:;
    }
E_101951a3:;
    if (arg1 & 1u)
    {
    E_101951aa:;
        (XI_AT(-16) operator_delete(self - 4u, &pnx_callee_eax, out_ecx));
        t6 = (uint32_t)(*out_edx);
        edx = t6;
    }
E_101951b3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return self - 4u;
L_101951ba:;
    t7 = ((struct o_10195160_1 *)self)[9].f_0;
    ((struct o_10195160_1 *)self)->f_0 = (uintptr_t)c_10336a04;
    if (t7 == 0)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        ecx = t7;
        edx = in_edx;
    }
    else
    {
        ecx = t7;
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        *out_edx = (uintptr_t)((struct o_10195160_v76 *)ecx)->f_0;
        t8 = ((struct o_10195160_v76 *)ecx)->f_0;
        t9 = XI_CALL_AT(-4, (uintptr_t)t8->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t10 = (uintptr_t)((struct o_10195160_15 *)(*out_ecx));
        t11 = (*out_edx);
        ((struct o_10195160_1 *)self)[9].f_0 = 0u;
        eax = t9;
        ecx = t10;
        edx = t11;
    }
E_101951d4:;
    if (arg1 & 1u)
    {
    E_101951db:;
        (XI_AT(-12) operator_delete(self, &pnx_callee_eax, out_ecx));
        t12 = (*out_edx);
        edx = t12;
    }
E_101951e4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return self;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_FsConfig_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) FsConfig_FsConfig_vector_deleting_dtor(((a0) == 0x1019516bu ? 1u : (a0) == 0x1019517eu ? 2u : (a0) == 0x10195182u ? 3u : (a0) == 0x10195192u ? 4u : (a0) == 0x1019519fu ? 5u : (a0) == 0x101951a2u ? 6u : (a0) == 0x101951a3u ? 7u : (a0) == 0x101951aau ? 8u : (a0) == 0x101951b3u ? 9u : (a0) == 0x101951d4u ? 10u : (a0) == 0x101951dbu ? 11u : (a0) == 0x101951e4u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
