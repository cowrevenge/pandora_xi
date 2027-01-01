/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f00f4 */
#define XI_TYPED
#include "D3DX_png_set_crc_action_native_102f00f4.h"
#include "D3DX_png_warning_102ef252.h"

uint32_t D3DX_png_set_crc_action_native(uint32_t pnx_entry, struct o_102f00f4_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0101;
        case 2:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0104;
        case 3:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0107;
        case 4:
            eax = in_eax;
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f010a;
        case 5:
            eax = in_eax;
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f010c;
        case 6:
            eax = in_eax;
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0112;
        case 7:
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0124;
        case 8:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f012f;
        case 9:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0131;
        case 10:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0135;
        case 11:
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f013c;
        case 12:
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0140;
        case 13:
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0143;
        case 14:
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0146;
        case 15:
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f014c;
        case 16:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0152;
        case 17:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0161;
        case 18:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f016e;
        case 19:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f0171;
        default:
            break;
    }
    if (arg2 == 2u)
    {
        goto L_102f0124;
    }
E_102f0101:;
    if (arg2 == 3u)
    {
        goto L_102f0112;
    }
E_102f0104:;
    if (arg2 == 4u)
    {
        goto L_102f010c;
    }
E_102f0107:;
    if (arg2 == 5u)
    {
        edx = (uint32_t)in_edx;
        goto L_102f0135;
    }
E_102f010a:;
    edx = (uint32_t)in_edx;
L_102f0131:;
E_102f0131:;
    t4 = arg1->f_5d_1;
    arg1->f_5d_1 = (uint8_t)(t4 & 0xf3u);
L_102f0135:;
E_102f0135:;
    if (arg3 == 1u)
    {
        goto L_102f0161;
    }
E_102f013c:;
    if (arg3 == 3u)
    {
        goto L_102f0152;
    }
E_102f0140:;
    if (arg3 == 4u)
    {
        goto L_102f014c;
    }
E_102f0143:;
    if (arg3 == 5u)
    {
        eax = arg3 - 5u;
        goto L_102f0171;
    }
E_102f0146:;
    t5 = arg1->f_5d_1;
    arg1->f_5d_1 = (uint8_t)(t5 & 0xfcu);
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 - 5u;
L_102f010c:;
E_102f010c:;
    t1 = arg1->f_5d_1;
    arg1->f_5d_1 = (uint8_t)((uint8_t)(t1 | 0xcu));
    edx = (uint32_t)in_edx;
    goto L_102f0135;
L_102f0112:;
E_102f0112:;
    t2 = (arg1->f_5c_4 & 0xfffff7ffu) | 0x400u;
    arg1->f_5c_4 = t2;
    edx = (uint32_t)in_edx;
    goto L_102f0135;
L_102f0124:;
E_102f0124:;
    (XI_AT(-16) D3DX_png_warning(0u, (struct o_102ef252_1 *)arg1, (uintptr_t)(&g_103480c8), reg_eax, in_edx, out_edx));
    t3 = (uint32_t)(*out_edx);
    edx = t3;
E_102f012f:;
    goto L_102f0131;
L_102f014c:;
E_102f014c:;
    t6 = arg1->f_5d_1;
    arg1->f_5d_1 = (uint8_t)((uint8_t)(t6 | 3u));
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3 - 4u;
L_102f0152:;
E_102f0152:;
    eax = (arg1->f_5c_4 & 0xfffffdffu) | 0x100u;
L_102f016e:;
E_102f016e:;
    arg1->f_5c_4 = eax;
L_102f0171:;
E_102f0171:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102f0161:;
E_102f0161:;
    eax = (arg1->f_5c_4 & 0xfffffeffu) | 0x200u;
    goto L_102f016e;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_crc_action_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) D3DX_png_set_crc_action_native(((a0) == 0x102f0101u ? 1u : (a0) == 0x102f0104u ? 2u : (a0) == 0x102f0107u ? 3u : (a0) == 0x102f010au ? 4u : (a0) == 0x102f010cu ? 5u : (a0) == 0x102f0112u ? 6u : (a0) == 0x102f0124u ? 7u : (a0) == 0x102f012fu ? 8u : (a0) == 0x102f0131u ? 9u : (a0) == 0x102f0135u ? 10u : (a0) == 0x102f013cu ? 11u : (a0) == 0x102f0140u ? 12u : (a0) == 0x102f0143u ? 13u : (a0) == 0x102f0146u ? 14u : (a0) == 0x102f014cu ? 15u : (a0) == 0x102f0152u ? 16u : (a0) == 0x102f0161u ? 17u : (a0) == 0x102f016eu ? 18u : (a0) == 0x102f0171u ? 19u : 0u), (struct o_102f00f4_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
