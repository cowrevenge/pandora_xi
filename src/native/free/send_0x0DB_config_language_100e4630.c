/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0DB_config_language_100e4630.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x0DB_config_language(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xdbu, 1u, 1u, (*out_ecx), 0u, 0u, 0u, 0xdbu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_100e4651;
    }
    eax = t1;
L_100e464e: ;
    return eax & 0xffffff00u;
L_100e4651: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184280));
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t2));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (184284));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (184288));
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t5));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(arg2));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x28u, 0u);
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}
