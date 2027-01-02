/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106eb0 */
#define XI_TYPED
#include "FFWCaDecodeReplyUserMessageInfo_10106eb0.h"

uintptr_t FFWCaDecodeReplyUserMessageInfo(uint32_t pnx_entry, uintptr_t arg2, struct o_10106eb0_2 *arg3, uint32_t in_df, struct o_10024a70_8 *in_eax, uintptr_t in_ecx, uintptr_t in_edi, struct o_10001520_v178 *in_esi, uintptr_t arg_0x4, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10106ec9;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10106ee1;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10106ee8;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10106ef9;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10106f12;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10106f14;
        default:
            break;
    }
    t1 = arg_0x4;
    arg3->f_4 = (uint8_t)0u;
    if ((uint32_t)t1 >= (uint32_t)arg2)
    {
        eax = t1;
        goto L_10106f14;
    }
    eax = t1;
E_10106ec9:;
    arg3->f_0 = ((struct o_10106eb0_v27 *)eax)->f_0;
    t2 = ((struct o_10106eb0_v27 *)eax)->f_4;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)((uint16_t)t2))) << 0);
    if (((uint16_t)t2) <= 0x80u)
    {
        esi = (uintptr_t)(&((struct o_10106eb0_v27 *)eax)->p_6);
    }
    else
    {
        esi = (uintptr_t)(&((struct o_10106eb0_v27 *)eax)->p_6);
    E_10106ee1:;
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)0x80u)) << 0);
    }
E_10106ee8:;
    if (((uint32_t)esi + ((uint16_t)arg_0x4)) > (uint32_t)arg2)
    {
        goto L_10106f12;
    }
    eax = (uint32_t)esi + ((uint16_t)arg_0x4);
    ecx = (uint16_t)arg_0x4;
E_10106ef9:;
    t3 = ecx;
    edi = (uintptr_t)(&arg3->f_4);
    ecx = (uint32_t)t3 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t3 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    arg3->f_83 = (uint8_t)0u;
    return eax;
L_10106f12:;
E_10106f12:;
    eax = esi;
L_10106f14:;
E_10106f14:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaDecodeReplyUserMessageInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)FFWCaDecodeReplyUserMessageInfo(((a0) == 0x10106ec9u ? 1u : (a0) == 0x10106ee1u ? 2u : (a0) == 0x10106ee8u ? 3u : (a0) == 0x10106ef9u ? 4u : (a0) == 0x10106f12u ? 5u : (a0) == 0x10106f14u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10106eb0_2 *)(uintptr_t)(a2), (a3), (struct o_10024a70_8 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
