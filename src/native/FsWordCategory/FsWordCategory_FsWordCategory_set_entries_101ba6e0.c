/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory_FsWordCategory_set_entries_101ba6e0.h"
#include "TextInputFiles_Set_101bc7b0.h"

uint32_t FsWordCategory_FsWordCategory_set_entries(struct FsWordCategory *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    unsigned zf;
    if ((int32_t)arg1 <= 0)
    {
        eax = arg1;
        goto L_101ba72b;
    }
    eax = arg2;
    ebx = 0u;
    esi = arg2 + 4u;
L_101ba6f7: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_101ba72b;
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
    edi = edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = TextInputFiles_Set(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx * 4u + (self->m_wordHead) + 4u))), edx, t2, t1);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        goto L_101ba734;
    }
    if ((int32_t)(ebx + 1u) < (int32_t)arg1)
    {
        eax = arg1;
        ebx = ebx + 1u;
        esi = esi + 8u;
        goto L_101ba6f7;
    }
    eax = arg1;
L_101ba72b: ;
    return (eax & 0xffffff00u) | 1u;
L_101ba734: ;
    return eax & 0xffffff00u;
    return eax;
}
