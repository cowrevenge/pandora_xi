/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0EC_10097d80.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t send_0x0EC(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((XI_GLOBAL(uint8_t, 0x10487ef4u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487ef4u));
        edx = in_edx;
        goto L_10097dc5;
    }
    XI_GLOBAL(uint32_t, 0x10487ef0u) = (uint32_t)(arg1);
;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_10097dc5;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xecu, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xecu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t6;
        goto L_10097dc5;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 4u, 0u);
    t8 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x10487ef4u) = (uint8_t)(1u);
;
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
L_10097dc5: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
