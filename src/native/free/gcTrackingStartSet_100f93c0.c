/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f93c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcTrackingStartSet_100f93c0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcTrackingStartSet(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100f93de;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xf5u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xf5u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f93e1;
    }
    eax = t1;
L_100f93de: ;
    return eax & 0xffffff00u;
L_100f93e1: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 8u, 0u);
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t4) + (241304), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t4) + (241308), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t4) + (241312), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t4) + (241316), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t4) + (241320), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (241320), (uint16_t)((uint16_t)arg1));
    return 1u;
    return eax;
}
