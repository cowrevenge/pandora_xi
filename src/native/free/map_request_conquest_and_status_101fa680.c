/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "map_request_conquest_and_status_101fa680.h"
#include "ReqCliStatus_100980c0.h"
#include "ReqConquest_10098100.h"
#include "send_0x112_battlefield_req_10098080.h"

void map_request_conquest_and_status(uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg3 == 0u) goto L_101fa6c3;
    if (arg3 == 1u) goto L_101fa6aa;
    if (arg3 != 2u) goto L_101fa6e5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (ReqConquest(0x101fa7c0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((uint8_t)t1 == 0u) goto L_101fa6e5;
    XI_GLOBAL(uint8_t, 0x106637a9u) = (uint8_t)(0u);
;
    return;
L_101fa6aa: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = (ReqCliStatus(0x101fa6f0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((uint8_t)t2 == 0u) goto L_101fa6e5;
    XI_GLOBAL(uint8_t, 0x106637a8u) = (uint8_t)(0u);
;
    return;
L_101fa6c3: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (send_0x112_battlefield_req(0x101fa6f0u, 0x101fa7c0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((uint8_t)t3 != 0u)
    {
        XI_GLOBAL(uint8_t, 0x106637a8u) = (uint8_t)(0u);
;
        XI_GLOBAL(uint8_t, 0x106637a9u) = (uint8_t)(0u);
;
    }
L_101fa6e5: ;
    return;
}
