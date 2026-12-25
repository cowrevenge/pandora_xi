/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0DB_config_language_wrapper_a_100e4920.h"
#include "send_0x0DB_config_language_100e4630.h"

void send_0x0DB_config_language_wrapper_a(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
    }
    else
    {
        pf = PARITY((uint8_t)(XI_GLOBAL(uint32_t, 0x104dfd98u)));
        zf = (XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u;
        sf = (int32_t)(XI_GLOBAL(uint32_t, 0x104dfd98u)) < 0;
        t1 = 1u << (arg1 & 0x1fu);
        *out_eax = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = send_0x0DB_config_language(2u, t1, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return;
}
