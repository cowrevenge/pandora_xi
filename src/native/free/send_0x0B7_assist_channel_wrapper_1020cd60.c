/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020cd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0B7_assist_channel_wrapper_1020cd60.h"
#include "send_0x0B7_assist_channel_100e3650.h"

void send_0x0B7_assist_channel_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
        goto L_1020cd91;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = send_0x0B7_assist_channel(arg1, 0x27u, 0u, 0x1034f2b8u, 0u, arg1, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1020cd91;
    }
    eax = t1;
    edx = t2;
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u) goto L_1020cd91;
    ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (116))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))))); return;
L_1020cd91: ;
    *out_edx = edx;
    return;
}
