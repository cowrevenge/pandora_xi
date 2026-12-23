/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101adbe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPreParser__isCommunicationCommand_101adbe0.h"

uint32_t FsPreParser__isCommunicationCommand(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    unsigned zf;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = 0u;
L_101adbea: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1037ab98u + ebx));
    edi = t1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    *out_ecx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t4 = (*out_ecx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_101adc13;
    }
    eax = t3;
    ecx = t4;
    esi = t2;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) == 0x20u) goto L_101adc27;
L_101adc13: ;
    if (ebx + 4u < 0x88u)
    {
        ebx = ebx + 4u;
        goto L_101adbea;
    }
    return eax & 0xffffff00u;
L_101adc27: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
