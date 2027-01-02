/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063080 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnDeleteCasterSubB_vector_deleting_dtor_10063080.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster_10061920.h"

uint32_t OnDeleteCasterSubB_vector_deleting_dtor(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, void *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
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
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            self = ((uint32_t)(*out_ecx)) - 0xffffffccu;
            goto E_10061a00;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = ((uint32_t)(*out_ecx)) - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10061a0d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10061a1f;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10061a22;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10061a2f;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10061a32;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10061a37;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10061a3d;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10061a40;
        case 10:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_edi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10061a49;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_edi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10061a50;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_edi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10061a55;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_edi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10061a5b;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_edi - 0xffffffccu;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10061a5e;
        default:
            break;
    }
E_10061a00:;
    if ((arg1 & 2u) == 0u)
    {
        goto L_10061a49;
    }
E_10061a0d:;
    t1 = ((struct o_n21929 *)((unsigned char *)((struct o_100196e0_v1 *)self) - XI_BY(56, 60)))->f_0;
    if (((int32_t)(t1 - 1u)) < 0)
    {
        eax = t1 - 1u;
        ecx = (uint32_t)(self - 0x34u);
        edx = in_edx;
    }
    else
    {
        eax = t1 - 1u;
        esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)((uint32_t)t1)) * XI_BY(128, 256)));
    E_10061a1f:;
        edx = in_edx;
        edi = ((uint32_t)eax) + 1u;
    L_10061a22:;
    E_10061a22:;
        *out_eax = eax;
        *out_edx = edx;
        t2 = ((XI_AT(-20) OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster((struct o_100196e0_v1 *)(((struct o_n21926 *)((unsigned char *)((void *)esi) - XI_BY(128, 256)))), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = (uintptr_t)(((struct o_n21926 *)((unsigned char *)((void *)esi) - XI_BY(128, 256))));
    E_10061a2f:;
        if (edi != 1u)
        {
            edi = edi - 1u;
            goto L_10061a22;
        }
    }
E_10061a32:;
    if (arg1 & 1u)
    {
    E_10061a37:;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), self - 0x38u, out_edx);
        t5 = (*out_edx);
        edx = t5;
    E_10061a3d:;
    }
E_10061a40:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)(self - 0x38u);
L_10061a49:;
E_10061a49:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t6 = ((XI_AT(-12) OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster((struct o_100196e0_v1 *)(self - 0x34u), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10061a50:;
    if (arg1 & 1u)
    {
    E_10061a55:;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), self - 0x34u, out_edx);
        t9 = (*out_edx);
        edx = t9;
    E_10061a5b:;
    }
E_10061a5e:;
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
#define OnDeleteCasterSubB_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) OnDeleteCasterSubB_vector_deleting_dtor(((a0) == 0x10061a00u ? 1u : (a0) == 0x10061a0du ? 2u : (a0) == 0x10061a1fu ? 3u : (a0) == 0x10061a22u ? 4u : (a0) == 0x10061a2fu ? 5u : (a0) == 0x10061a32u ? 6u : (a0) == 0x10061a37u ? 7u : (a0) == 0x10061a3du ? 8u : (a0) == 0x10061a40u ? 9u : (a0) == 0x10061a49u ? 10u : (a0) == 0x10061a50u ? 11u : (a0) == 0x10061a55u ? 12u : (a0) == 0x10061a5bu ? 13u : (a0) == 0x10061a5eu ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (void *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
