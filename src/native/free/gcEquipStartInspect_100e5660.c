/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcEquipStartInspect_100e5660.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcEquipStartInspect(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e56d4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xddu, 0u, 0u, (*out_ecx), edi, edx, edx, 0xddu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100e56d4;
    }
    ecx = t2;
    edx = t3;
    esi = eax + 0x19a54u;
    eax = t1;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (12), (uint8_t)((uint8_t)arg3));
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x10u, 0u);
    xi_st32(XI_PTR(unsigned char *, esi) + (716), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, esi) + (712), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (720), (uint32_t)(0u));
    edi = esi + 0x2d4u;
    eax = 0u;
    ecx = 9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (eax & 0xffffff00u) | 1u;
L_100e56d4: ;
    return eax & 0xffffff00u;
    return eax;
}
