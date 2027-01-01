/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_getString_101c5e50.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "XiTextInputManager_copyString_101c6960.h"

uint32_t XiTextInputContext_getString(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    unsigned zf;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x694u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x694u));
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x398u)) + 1u;
        XiTextInputManager_copyString(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a0u))), (uint32_t)(uintptr_t)(self) + 0x12u, t1, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), out_edx);
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x398u)) + 1u;
        edi = (uint32_t)(uintptr_t)(self) + 0x12u;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t3 = ~ecx - 1u;
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)(self) + 0x1d5u;
        t4 = FsTextInput_convertToString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))), t2, 0u, 0u, (uint32_t)(uintptr_t)(self) + 0x12u, t3, (uint32_t)(uintptr_t)(self) + 0x1d5u, (pnx_sp0_src - 0x28u), out_edx);
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39cu), (uint32_t)(t4));
        eax = t4;
        edx = t5;
    }
    if ((uint8_t)arg1 != 0u)
    {
        eax = (uint32_t)(uintptr_t)(self) + 0x1d5u;
    }
    else
    {
        eax = (uint32_t)(uintptr_t)(self) + 0x12u;
    }
    *out_edx = edx;
    return eax;
}
