/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101284f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "font_decode_char_1011d940.h"

uint32_t CTkMsgWinData_fn_101284f0(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, uint32_t ebp, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;

    /* 101284f1: mov ebp, [esp+0xc]  -> second stack argument */
    if (param2 == 0u)
    {
        /* 101284f9: xor eax, eax */
        eax = 0u;
        return eax;
    }

    /* 101284fd: mov eax, [esp+0x10] -> third stack argument */
    eax = param3;
    if (eax == 0u)
    {
        return eax;
    }

    {
        uint32_t in = param1;
        uint32_t out = param2;
        uint32_t count = 0u;
        uint32_t flag = 0u;
        uint32_t dst = param4;
        uint32_t rem = param5;

        if (param3 != 1u)
        {
            for (;;)
            {
                uint32_t c = xi_ld8(XI_PTR(unsigned char *, in) + (0));
                uint32_t uVar7 = count;

                if (c == 0u)
                {
                    break;
                }

                if (c == 0x7fu)
                {
                    uint32_t b1 = xi_ld8(XI_PTR(unsigned char *, in) + (1));
                    xi_st16(XI_PTR(unsigned char *, out) + (0), (uint16_t)((uint16_t)(0u - (uint16_t)b1)));

                    switch ((int8_t)b1)
                    {
                    case '1':
                    case '2':
                    case '3':
                    case '7':
                        in += 2u;
                        break;
                    case '4':
                    case '5':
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
                else if (c == 0x1eu)
                {
                    uint32_t b1 = xi_ld8(XI_PTR(unsigned char *, in) + (1));
                    in += 2u;
                    xi_st16(XI_PTR(unsigned char *, out) + (0), (uint16_t)((uint16_t)(0u - 0x100u - (uint16_t)b1)));
                }
                else if (c == 0x1fu)
                {
                    uint32_t b1 = xi_ld8(XI_PTR(unsigned char *, in) + (1));
                    in += 2u;
                    xi_st16(XI_PTR(unsigned char *, out) + (0), (uint16_t)((uint16_t)(0u - 0x200u - (uint16_t)b1)));
                }
                else
                {
                    uint32_t len;
                    uint32_t val;

                    len = (char_is_double_byte_lead(in, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), pnx_callee_eax);
                    val = font_decode_char(XI_CAST(unsigned char *, (*out_ecx)), in, eax, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);

                    xi_st16(XI_PTR(unsigned char *, out) + (0), (uint16_t)((uint16_t)val));

                    if (flag != 0u && dst != 0u && rem != 0u)
                    {
                        xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)((uint8_t)c));
                        dst += 1u;
                        rem -= 1u;
                    }

                    in += len;
                }

                out += 2u;
                count = uVar7 + 1u;

                if (!(count < (uint32_t)(param3 - 1u)))
                {
                    break;
                }
            }
        }

        if (dst != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(0u));
        }

        xi_st16(XI_PTR(unsigned char *, out) + (0), (uint16_t)(0u));

        eax = count;
        return eax;
    }
    return eax;
}
