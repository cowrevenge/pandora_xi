/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0DB_config_language_100e4630.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x0DB_config_language(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e464e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 1u, 1u, reg_ebp, (*out_ecx), reg_edi, reg_edx, reg_edx, 0xdbu, &pnx_callee_eax, out_ecx, &reg_edx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_100e4651;
    }
    eax = t1;
L_100e464e: ;
    return eax & 0xffffff00u;
L_100e4651: ;
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cfd8u));
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(t2));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3 + 0x2cfdcu));
    xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, t3 + 0x2cfe0u));
    xi_st8(XI_PTR(unsigned char *, eax + 5u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(t5));
    xi_st8(XI_PTR(unsigned char *, eax + 6u), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, eax + 0x24u), (uint32_t)(arg2));
    *out_eax = eax;
    t6 = enQueSet(eax, 0x28u, 0u, &reg_edx);
    return (t6 & 0xffffff00u) | 1u;
}
