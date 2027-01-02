/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bae40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsWordCategory_getWordEntry_101bae40.h"

uintptr_t FsWordCategory_getWordEntry(uint32_t pnx_entry, struct o_101bae40_1 *self, uint32_t in_eax, uint32_t in_ebx, struct o_101bae40_1 *in_ecx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t arg_0x4, uint32_t arg_0x7, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    struct o_10028cd0_v255 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = in_ecx;
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = in_esi;
            *out_esi = l_8.f_0;
            goto E_101bae55;
        case 2:
            eax = in_eax;
            self = in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = in_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101bae67;
        case 3:
            eax = in_eax;
            self = in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = in_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101bae6c;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = in_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101bae83;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = in_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101bae98;
        case 6:
            eax = in_eax;
            self = in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = in_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101bae9d;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = in_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101baea8;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = in_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101baeaa;
        default:
            break;
    }
E_101bae40:;
    t1 = arg_0x7;
    if (((int32_t)((uint8_t)t1)) >= ((int32_t)(self->f_1c + 1u)))
    {
        edx = t1;
        goto L_101baea8;
    }
    eax = (uint8_t)t1;
    edx = t1;
E_101bae55:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) < 0)
    {
        goto L_101bae9d;
    }
    ebx = (in_ebx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    esi = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
E_101bae67:;
    if (esi != 3u)
    {
        goto L_101bae9d;
    }
E_101bae6c:;
    t2 = self->f_18[(int32_t)((uint32_t)eax)]->f_14;
    t3 = self->f_18[(int32_t)((uint32_t)eax)];
    t4 = (uintptr_t)self->f_18;
    arg_0x4 = t2;
    if (arg_0x7 == ((uint8_t)edx))
    {
        eax = (uintptr_t)t3;
        goto L_101baeaa;
    }
    ecx = (((uint32_t)eax) * 4u) + (uint32_t)t4;
    ebx = (ebx & 0xffffff00u) | arg_0x7;
L_101bae83:;
E_101bae83:;
    t5 = (*(struct o_10028cd0_v255 **)((unsigned char *)((struct o_101bae40_v56 *)ecx) + XI_BY(0x4, 0x8)))->f_14;
    t6 = (uintptr_t)(*(struct o_10028cd0_v255 **)((unsigned char *)((struct o_101bae40_v56 *)ecx) + XI_BY(0x4, 0x8)));
    arg_0x4 = t5;
    if (arg_0x7 != ((uint8_t)edx))
    {
        ecx = (uintptr_t)(((unsigned char *)((struct o_101bae40_v56 *)ecx) + XI_BY(0x4, 0x8)));
        ebx = (ebx & 0xffffff00u) | arg_0x7;
        goto L_101bae83;
    }
    eax = t6;
E_101bae98:;
    *out_edx = edx;
    return eax;
L_101bae9d:;
E_101bae9d:;
    *out_edx = (uintptr_t)self->f_18;
    return (uintptr_t)self->f_18[(int32_t)((uint32_t)eax)];
L_101baea8:;
E_101baea8:;
    eax = 0u;
L_101baeaa:;
E_101baeaa:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_getWordEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)FsWordCategory_getWordEntry(((a0) == 0x101bae55u ? 1u : (a0) == 0x101bae67u ? 2u : (a0) == 0x101bae6cu ? 3u : (a0) == 0x101bae83u ? 4u : (a0) == 0x101bae98u ? 5u : (a0) == 0x101bae9du ? 6u : (a0) == 0x101baea8u ? 7u : (a0) == 0x101baeaau ? 8u : 0u), (struct o_101bae40_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_101bae40_1 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
