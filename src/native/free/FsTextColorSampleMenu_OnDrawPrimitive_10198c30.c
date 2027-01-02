/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198c30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextColorSampleMenu_OnDrawPrimitive_10198c30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmDrawString_wrapper_101907e0.h"

uintptr_t FsTextColorSampleMenu_OnDrawPrimitive(uint32_t pnx_entry, struct o_10198c30_1 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_10198c30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10076ff0_v2252 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10198c30_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10198c3a;
        case 2:
            eax = (uintptr_t)((struct o_10198c30_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10198c57;
        case 3:
            eax = (uintptr_t)((struct o_10198c30_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10198c5c;
        case 4:
            eax = (uintptr_t)((struct o_10198c30_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10198c61;
        case 5:
            eax = (uintptr_t)((struct o_10198c30_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10198c65;
        case 6:
            eax = (uintptr_t)((struct o_10198c30_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10198c6c;
        case 7:
            eax = (uintptr_t)((struct o_10198c30_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_10198c71;
        case 8:
            eax = (uintptr_t)((struct o_10198c30_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10198c9a;
        default:
            break;
    }
    if (self->f_20 == 0)
    {
        eax = (uintptr_t)self->f_20;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_20;
    E_10198c3a:;
        if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
        {
            ecx = g_10456a28;
            edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            edi = *(uint32_t *)((unsigned char *)((struct o_10198c30_v48 *)eax) + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)self->f_24)) * XI_BY(16, 20));
            eax = (uintptr_t)(((unsigned char *)((struct o_10198c30_v48 *)eax) + ((int32_t)((uint32_t)self->f_24)) * XI_BY(16, 20)));
            goto L_10198c61;
        }
        ecx = g_10456a28;
        edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edi = *(uint32_t *)((unsigned char *)((struct o_10198c30_v48 *)eax) + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)self->f_24)) * XI_BY(16, 20));
        eax = (uintptr_t)(((unsigned char *)((struct o_10198c30_v48 *)eax) + ((int32_t)((uint32_t)self->f_24)) * XI_BY(16, 20)));
    E_10198c57:;
        if (edx == 2u)
        {
            goto L_10198c65;
        }
    E_10198c5c:;
        if (edx == 3u)
        {
            goto L_10198c65;
        }
    L_10198c61:;
    E_10198c61:;
        if (edx == 0)
        {
            goto L_10198c6c;
        }
    L_10198c65:;
    E_10198c65:;
        ebx = 0x10u;
    L_10198c71:;
    E_10198c71:;
        t1 = ((struct o_10198c30_v55 *)eax)->f_4;
        *out_eax = (uintptr_t)((struct o_10198c30_v55 *)eax);
        *out_edx = t1;
        t2 = ((struct o_10076ff0_v2252 *)StringPageDestroyAll((void *)(*out_ecx), t1, (*out_edx), 0xbu, t1, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (*out_edx);
        t4 = ((uint32_t)((int16_t)self->f_16)) + 0x14u;
        t5 = ebx + ((uint32_t)((int16_t)self->f_14));
        *out_eax = t4;
        *out_edx = t3;
        {
            pnx_callee_eax = (*out_eax);
            t6 = ((XI_AT(-32) YmDrawString_wrapper(t5, t4, t2, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
E_10198c9a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10198c6c:;
E_10198c6c:;
    ebx = 0x1eu;
    goto L_10198c71;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorSampleMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) FsTextColorSampleMenu_OnDrawPrimitive(((a0) == 0x10198c3au ? 1u : (a0) == 0x10198c57u ? 2u : (a0) == 0x10198c5cu ? 3u : (a0) == 0x10198c61u ? 4u : (a0) == 0x10198c65u ? 5u : (a0) == 0x10198c6cu ? 6u : (a0) == 0x10198c71u ? 7u : (a0) == 0x10198c9au ? 8u : 0u), (struct o_10198c30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_10198c30_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
