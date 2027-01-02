/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062fa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnDeleteCasterSubC_vector_deleting_dtor_10062fa0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster_10061f50.h"

uint32_t OnDeleteCasterSubC_vector_deleting_dtor(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, void *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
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
            goto E_10062090;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uintptr_t)(((struct o_100196e0_v1 *)((unsigned char *)machine_esi - XI_BY(4294967244, 4294967536))));
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006209d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100620b0;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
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
            goto E_100620b4;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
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
            goto E_100620c1;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100620c2;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100620c7;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebp - 0xffffffc8u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100620d0;
        case 9:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uintptr_t)(((struct o_100196e0_v1 *)((unsigned char *)machine_esi - XI_BY(4294967244, 4294967536))));
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100620d8;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uintptr_t)(((struct o_100196e0_v1 *)((unsigned char *)machine_esi - XI_BY(4294967244, 4294967536))));
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100620e4;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uintptr_t)(((struct o_100196e0_v1 *)((unsigned char *)machine_esi - XI_BY(4294967244, 4294967536))));
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100620ed;
        default:
            break;
    }
E_10062090:;
    if ((arg1 & 2u) == 0u)
    {
        goto L_100620d8;
    }
E_1006209d:;
    if (((int32_t)(((struct o_n21929 *)((unsigned char *)((struct o_100196e0_v1 *)self) - XI_BY(56, 60)))->f_0 - 1u)) < 0)
    {
        eax = ((struct o_n21929 *)((unsigned char *)((struct o_100196e0_v1 *)self) - XI_BY(56, 60)))->f_0 - 1u;
        ecx = (uint32_t)((struct o_n21929 *)((unsigned char *)((struct o_100196e0_v1 *)self) - XI_BY(56, 60)))->f_0 * 0xfu;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_n21929 *)((unsigned char *)((struct o_100196e0_v1 *)self) - XI_BY(56, 60)))->f_0 - 1u;
        esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)((uint32_t)((struct o_n21929 *)((unsigned char *)((struct o_100196e0_v1 *)self) - XI_BY(56, 60)))->f_0)) * XI_BY(120, 240)));
    E_100620b0:;
        edx = in_edx;
        edi = ((uint32_t)eax) + 1u;
    L_100620b4:;
    E_100620b4:;
        *out_eax = eax;
        *out_edx = edx;
        t1 = ((XI_AT(-20) OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster((struct o_100196e0_v1 *)(((struct o_10030c40_0 *)((unsigned char *)((void *)esi) - XI_BY(120, 240)))), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = (uintptr_t)(((struct o_10030c40_0 *)((unsigned char *)((void *)esi) - XI_BY(120, 240))));
            edi = edi - 1u;
            goto L_100620b4;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    E_100620c1:;
    }
E_100620c2:;
    if (arg1 & 1u)
    {
    E_100620c7:;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), self - 0x38u, out_edx);
        t4 = (*out_edx);
        edx = t4;
    }
E_100620d0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)(self - 0x38u);
L_100620d8:;
E_100620d8:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t5 = ((XI_AT(-12) OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster((struct o_100196e0_v1 *)(self - 0x34u), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
    E_100620e4:;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), self - 0x34u, out_edx);
        t8 = (*out_edx);
        edx = t8;
    }
E_100620ed:;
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
#define OnDeleteCasterSubC_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) OnDeleteCasterSubC_vector_deleting_dtor(((a0) == 0x10062090u ? 1u : (a0) == 0x1006209du ? 2u : (a0) == 0x100620b0u ? 3u : (a0) == 0x100620b4u ? 4u : (a0) == 0x100620c1u ? 5u : (a0) == 0x100620c2u ? 6u : (a0) == 0x100620c7u ? 7u : (a0) == 0x100620d0u ? 8u : (a0) == 0x100620d8u ? 9u : (a0) == 0x100620e4u ? 10u : (a0) == 0x100620edu ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (void *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
