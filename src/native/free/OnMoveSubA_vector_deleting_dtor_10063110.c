/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063110 */
#define XI_TYPED
#include "OnMoveSubA_vector_deleting_dtor_10063110.h"
#include "CMoTask_Destructor_100747c0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmResource_dtor_1003b5c0.h"

uint32_t OnMoveSubA_vector_deleting_dtor(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = ((uint32_t)(*out_ecx)) - 0xffffffccu;
            goto E_10061140;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uint32_t)machine_esi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006114d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10061160;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10061164;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10061169;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1006116e;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_10061170;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1006117f;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10061180;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10061185;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006118e;
        case 12:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uint32_t)machine_esi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10061196;
        case 13:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uint32_t)machine_esi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006119a;
        case 14:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uint32_t)machine_esi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006119f;
        case 15:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uint32_t)machine_esi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100611a1;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uint32_t)machine_esi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100611b2;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uint32_t)machine_esi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100611bb;
        default:
            break;
    }
E_10061140:;
    if ((arg1 & 2u) == 0u)
    {
        goto L_10061196;
    }
E_1006114d:;
    if (((int32_t)(((uint32_t *)self)[-14] - 1u)) < 0)
    {
        eax = ((uint32_t *)self)[-14] - 1u;
        ecx = ((uint32_t *)self)[-14] * 0xfu;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t *)self)[-14] - 1u;
        esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)(((uint32_t *)self)[-14])) * 120));
    E_10061160:;
        edx = in_edx;
        edi = ((uint32_t)eax) + 1u;
    L_10061164:;
    E_10061164:;
        if (esi == 0x78u)
        {
            esi = (uint32_t)esi - 0x78u;
        E_1006116e:;
            ecx = 0u;
        }
        else
        {
            esi = (uint32_t)esi - 0x78u;
        E_10061169:;
            ecx = (uint32_t)esi + 0x34u;
        }
    E_10061170:;
        *out_eax = eax;
        *out_edx = edx;
        t1 = (uint32_t)(XI_AT(-20) YmResource_dtor((struct o_1003b5c0_0 *)ecx, (*out_edx), out_edx));
        t2 = (*out_edx);
        {
            *out_edx = t2;
            t3 = (XI_AT(-20) CMoTask_Destructor(esi, (*out_eax), out_edx));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (edi != 1u)
        {
            eax = t3;
            edx = t5;
            edi = edi - 1u;
            goto L_10061164;
        }
        eax = t3;
        ecx = t4;
        edx = t5;
    E_1006117f:;
    }
E_10061180:;
    if (arg1 & 1u)
    {
    E_10061185:;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), self - 0x38u, out_edx);
        t6 = (*out_edx);
        edx = t6;
    }
E_1006118e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)(self - 0x38u);
L_10061196:;
E_10061196:;
    if (self == 0x34u)
    {
    E_1006119f:;
        ecx = 0u;
    }
    else
    {
    E_1006119a:;
        ecx = self;
    }
E_100611a1:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t7 = (uint32_t)(XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)ecx, (*out_edx), out_edx));
    t8 = (*out_edx);
    {
        *out_edx = t8;
        t9 = (XI_AT(-12) CMoTask_Destructor(self - 0x34u, (*out_eax), out_edx));
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t11;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
    E_100611b2:;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), self - 0x34u, out_edx);
        t12 = (*out_edx);
        edx = t12;
    }
E_100611bb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)(self - 0x34u);
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMoveSubA_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) OnMoveSubA_vector_deleting_dtor(((a0) == 0x10061140u ? 1u : (a0) == 0x1006114du ? 2u : (a0) == 0x10061160u ? 3u : (a0) == 0x10061164u ? 4u : (a0) == 0x10061169u ? 5u : (a0) == 0x1006116eu ? 6u : (a0) == 0x10061170u ? 7u : (a0) == 0x1006117fu ? 8u : (a0) == 0x10061180u ? 9u : (a0) == 0x10061185u ? 10u : (a0) == 0x1006118eu ? 11u : (a0) == 0x10061196u ? 12u : (a0) == 0x1006119au ? 13u : (a0) == 0x1006119fu ? 14u : (a0) == 0x100611a1u ? 15u : (a0) == 0x100611b2u ? 16u : (a0) == 0x100611bbu ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
