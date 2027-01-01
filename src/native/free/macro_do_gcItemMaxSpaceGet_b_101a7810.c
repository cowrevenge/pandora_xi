/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7810 */
#define XI_TYPED
#include "macro_do_gcItemMaxSpaceGet_b_101a7810.h"
#include "macro_do_gcItemMaxSpaceGet_b_inner_step_101a77c0.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
uint32_t macro_do_gcItemMaxSpaceGet_b(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg1, struct o_101a7810_3 *arg3, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, struct o_100c2d00_1 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101a781c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101a7855;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101a785f;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101a7876;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101a787a;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101a7882;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101a7888;
        default:
            break;
    }
    if (((int32_t)arg_0x8) >= 18)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101a7882;
    }
    edi = arg_0x8;
E_101a781c:;
    *out_eax = (uint32_t)edi * 0x37bu;
    *out_edx = in_edx;
    t1 = g_104dfd98;
    t2 = ((uint32_t)gcItemMaxSpaceGet(-20, edi, out_ecx));
    t3 = (*out_edx);
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t2))) << 0);
    t4 = (uint8_t)((uint32_t)arg_0x8);
    t5 = (uint32_t)arg_0x8;
    arg_0x8 = t4;
    if (((int32_t)((uint8_t)t5)) <= 0)
    {
        eax = t2;
        edx = t3;
        goto L_101a7882;
    }
    eax = t2;
    ecx = t4;
    edx = t3;
    ebx = 0u;
    esi = (((uint32_t)edi * 0xdecu) + (uint32_t)t1) + 0x9894u;
L_101a7855:;
E_101a7855:;
    if ((*((uint16_t *)esi)) != ((uint16_t)arg1))
    {
        eax = (eax & 0xffff0000u) | (*((uint16_t *)esi));
        goto L_101a787a;
    }
    eax = (eax & 0xffff0000u) | (*((uint16_t *)esi));
E_101a785f:;
    t6 = (eax & 0xffffff00u) | ((struct o_1005e2a0_0 *)esi)->f_2;
    *out_esi = (uintptr_t)((struct o_1005e2a0_0 *)esi);
    *out_eax = t6;
    *out_ecx = ecx;
    t7 = macro_do_gcItemMaxSpaceGet_b_inner_step(arg4, edi, t6, eax, arg4, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        ecx = t8;
        goto L_101a7888;
    }
    eax = t7;
    edx = t9;
E_101a7876:;
    ecx = arg_0x8;
L_101a787a:;
E_101a787a:;
    if (((int32_t)(ebx + 1u)) < ((int32_t)ecx))
    {
        ebx = ebx + 1u;
        esi = (uint32_t)esi + 0x2cu;
        goto L_101a7855;
    }
L_101a7882:;
E_101a7882:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101a7888:;
E_101a7888:;
    arg3->a_0[0].f_0_1 = (uint8_t)((struct o_1005e2a0_0 *)esi)->f_2;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)arg3;
    return (eax & 0xffffff00u) | 1u;
}

#undef gcItemMaxSpaceGet
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_gcItemMaxSpaceGet_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) macro_do_gcItemMaxSpaceGet_b(((a0) == 0x101a781cu ? 1u : (a0) == 0x101a7855u ? 2u : (a0) == 0x101a785fu ? 3u : (a0) == 0x101a7876u ? 4u : (a0) == 0x101a787au ? 5u : (a0) == 0x101a7882u ? 6u : (a0) == 0x101a7888u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_101a7810_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_100c2d00_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
