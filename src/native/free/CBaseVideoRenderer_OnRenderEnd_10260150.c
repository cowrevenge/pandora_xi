/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_OnRenderEnd_10260150.h"
#include "CBaseVideoRenderer_ThrottleWait_102600b0.h"

void CBaseVideoRenderer_OnRenderEnd(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    if ((int32_t)(t1 * 0x2710u - xi_ld32(self + (252)) * 0x2710u) < (int32_t)(xi_ld32(self + (244)) * 2u))
    {
        eax = xi_ld32(self + (244));
        ecx = t1 * 0x2710u - xi_ld32(self + (252)) * 0x2710u;
        goto L_10260187;
    }
    eax = xi_ld32(self + (244));
    ecx = t1 * 0x2710u - xi_ld32(self + (252)) * 0x2710u;
    if ((int32_t)ecx >= (int32_t)(xi_ld32(self + (248)) * 2u))
    {
        edx = xi_ld32(self + (248)) * 2u;
        goto L_1026019b;
    }
L_10260187: ;
    t2 = (uint32_t)((int32_t)(eax * 3u + ecx + ((uint32_t)((int32_t)(eax * 3u + ecx) >> 0x1fu) & 3u)) >> 2u);
    xi_st32(self + (244), (uint32_t)(t2));
    edx = (uint32_t)((int32_t)(eax * 3u + ecx) >> 0x1fu) & 3u;
    eax = t2;
L_1026019b: ;
    xi_st32(self + (248), (uint32_t)(ecx));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((CBaseVideoRenderer_ThrottleWait((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u)), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    return;
}
