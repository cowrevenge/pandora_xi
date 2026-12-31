/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_fn_101c5ec0_101c5ec0.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "XiTextInputManager_copyString_101c6960.h"

uint32_t XiTextInputContext_fn_101c5ec0(struct XiTextInputContext *self, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    unsigned zf;
    if ((self->m_active) != 0u)
    {
        t1 = (self->m_maxString) + 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (XiTextInputManager_copyString(XI_CAST(unsigned char *, (self->m_textManager)), (uint32_t)(uintptr_t)(self + 0x12u), t1, edi, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_edx), 0u);
        t2 = (self->m_maxString) + 1u;
        edi = (uint32_t)(uintptr_t)(self) + 0x12u;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t3 = ~ecx - 1u;
        *out_eax = eax;
        t4 = (FsTextInput_convertToString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))), t2, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x12u), t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1d5u), (pnx_sp0_src - 0x28u), &pnx_callee_edx), 0u);
        self->m_contentLen = (uint32_t)(t4);
;
    }
return (uint32_t)(uintptr_t)((self->m_contentLen));
    return eax;
}
