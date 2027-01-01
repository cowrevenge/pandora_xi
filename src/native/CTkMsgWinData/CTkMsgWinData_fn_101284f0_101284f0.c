/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101284f0 */
#define XI_TYPED
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "font_decode_char_1011d940.h"

uintptr_t CTkMsgWinData_fn_101284f0(uintptr_t param1, uintptr_t param2, uintptr_t param3, struct x_menu_conf1 *param4, uint32_t param5, uintptr_t ebp, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    if (param2 == 0)
    {
        eax = 0u;
        return (uint32_t)eax;
    }
    eax = param3;
    if (eax == 0)
    {
        return eax;
    }
    {
        uintptr_t in = param1;
        uintptr_t out = param2;
        uint32_t count = 0u;
        uint32_t flag = 0u;
        uintptr_t dst = (uintptr_t)param4;
        uint32_t rem = param5;
        if (param3 != 1u)
        {
            for (; ; )
            {
                uint32_t c = ((struct o_101284f0_0 *)in)->f_0_1;
                uint32_t uVar7 = count;
                if (c == 0u)
                {
                    break;
                }
                if (c == 0x7fu)
                {
                    uint32_t b1 = ((struct o_101284f0_0 *)in)->f_1_1;
                    ((struct o_101284f0_v13 *)out)->f_0_2 = (uint16_t)((uint16_t)(0u - ((uint16_t)b1)));
                    switch ((int8_t)b1)
                    {
                        case '1':
                            ;
                        case '2':
                            ;
                        case '3':
                            ;
                        case '7':
                            in += 2u;
                            break;
                        case '4':
                            ;
                        case '5':
                            ;
                        case '6':
                            in += 3u;
                            break;
                        case '8':
                            in += 4u;
                            break;
                        case -5:
                            in += 2u;
                            flag = 0u;
                            break;
                        case -4:
                            in += 2u;
                            flag = 1u;
                            break;
                        default:
                            in += 1u;
                            break;
                    }
                }
                else
                {
                    if (c == 0x1eu)
                    {
                        uint32_t b1 = ((struct o_101284f0_0 *)in)->f_1_1;
                        in += 2u;
                        ((struct o_101284f0_v13 *)out)->f_0_2 = (uint16_t)((uint16_t)((0u - 0x100u) - ((uint16_t)b1)));
                    }
                    else
                    {
                        if (c == 0x1fu)
                        {
                            uint32_t b1 = ((struct o_101284f0_0 *)in)->f_1_1;
                            in += 2u;
                            ((struct o_101284f0_v13 *)out)->f_0_2 = (uint16_t)((uint16_t)((0u - 0x200u) - ((uint16_t)b1)));
                        }
                        else
                        {
                            uint32_t len;
                            uint32_t val;
                            len = (char_is_double_byte_lead(in, &pnx_callee_eax, out_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
                            val = (uint32_t)font_decode_char(((void *)(*out_ecx)), (struct o_10114750_2 *)in, eax, 0u, out_ecx, &pnx_callee_edx);
                            ((struct o_101284f0_v13 *)out)->f_0_2 = (uint16_t)((uint16_t)val);
                            if (((flag != 0u) && (dst != 0)) && (rem != 0u))
                            {
                                *((uint8_t *)dst) = (uint8_t)((uint8_t)c);
                                dst = (uint32_t)dst + (1u);
                                rem -= 1u;
                            }
                            in += len;
                        }
                    }
                }
                out = (uint32_t)out + (2u);
                count = uVar7 + 1u;
                if (!(count < ((uint32_t)((uint32_t)param3 - 1u))))
                {
                    break;
                }
            }
        }
        if (dst != 0)
        {
            *((uint8_t *)dst) = (uint8_t)0u;
        }
        ((struct o_101284f0_v13 *)out)->f_0_2 = (uint16_t)0u;
        eax = count;
        return (uint32_t)eax;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_101284f0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CTkMsgWinData_fn_101284f0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
