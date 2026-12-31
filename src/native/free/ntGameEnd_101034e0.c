/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101034e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameEnd_101034e0.h"
#include "call_WSACleanup_100d93d0.h"
#include "gcMainEnd_100f0450.h"
#include "ntGameEnd_inner_step_100dbcb0.h"
#include "ntGameEnd_return_false_helper_100ed710.h"
#include "ntGameEnd_shared_step_100dc2d0.h"
#include "ntTimeEnd_100dbfd0.h"

uint32_t ntGameEnd(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        goto L_10103512;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)(gcMainEnd((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, 0u, in_edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_ecx = t1;
    t3 = ntGameEnd_shared_step(0u, (*out_eax), 0u, 0u, t2, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 1u)
    {
        eax = t3;
        goto L_10103512;
    }
    ecx = t4;
    edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = ntGameEnd_inner_step(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 != 1u)
    {
        eax = t6;
        goto L_10103512;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (ntTimeEnd((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 1u)
    {
        eax = t9;
        goto L_10103512;
    }
    ecx = t10;
    edx = t11;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = call_WSACleanup(0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        ecx = t13;
        edx = t14;
        goto L_10103515;
    }
    eax = t12;
L_10103512: ;
    return eax & 0xffffff00u;
L_10103515: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t15 = (ntGameEnd_return_false_helper((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    return (t15 & 0xffffff00u) | 1u;
    return eax;
}
