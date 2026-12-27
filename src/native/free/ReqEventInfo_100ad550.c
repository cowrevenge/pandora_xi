/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ReqEventInfo_100ad550.h"
#include "XiActor_IsLockedStatus_10083320.h"
#include "gcGmPrintSend_100e84c0.h"

void ReqEventInfo(uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
                t1 = 0x1035cee0u + (XI_GLOBAL(uint32_t, 0x1048990cu)) * 0x10u;
                *out_edx = t1;
                t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (364));
                t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t4 = XiActor_IsLockedStatus(XI_CAST(unsigned char *, ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
                t5 = (*out_edx);
                t6 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x10487e48u));
                t7 = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x10482f18u));
                t8 = 0x1035af70u + t2 * 0x10u;
                t9 = 0x1035af70u + t3 * 0x10u;
                pnx_esp = pnx_sp0_src - 0xcu;
                gcGmPrintSend(0x1035d018u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            }
        }
    }
    return;
}
