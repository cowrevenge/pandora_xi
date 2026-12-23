/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10205ba0_10205ba0.h"
#include "YmSePlayBeep_10037c50.h"

void YkWndPartySolo1_fn_10205ba0(struct YkWndPartySolo1 *self, uint32_t arg1, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    if ((1u << (xi_ld8(XI_PTR(unsigned char *, 0x10385388u + (uint32_t)(int16_t)arg1 + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) * 5u - 1u)) & 0x1fu) & (self->field_0x2c)) == 0u)
    {
        eax = 1u << (xi_ld8(XI_PTR(unsigned char *, 0x10385388u + (uint32_t)(int16_t)arg1 + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) * 5u - 1u)) & 0x1fu);
        ecx = (self->field_0x2c);
        self->field_0x2c = (uint32_t)(ecx | eax);
;
        ecx = ecx | eax;
    }
    else
    {
        eax = 1u << (xi_ld8(XI_PTR(unsigned char *, 0x10385388u + (uint32_t)(int16_t)arg1 + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) * 5u - 1u)) & 0x1fu);
        ecx = (self->field_0x2c);
        t1 = ~eax & ecx;
        self->field_0x2c = (uint32_t)(t1);
;
    }
    if ((self->field_0x2c) != 0u)
    {
        eax = (self->field_0x2c);
        edx = (uint32_t)(int16_t)arg1 - 1u;
    }
    else
    {
        eax = (self->field_0x2c);
        if ((uint32_t)(int16_t)arg1 != 1u)
        {
            cf = 0u;
            pf = PARITY((uint8_t)((uint32_t)(int16_t)arg1 - 1u));
            zf = (uint32_t)(int16_t)arg1 == 1u;
            sf = (int32_t)((uint32_t)(int16_t)arg1 - 1u) < 0;
            of = 0u;
        }
        else
        {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
        }
        t2 = (self->field_0x2c) | 1u << (xi_ld8(XI_PTR(unsigned char *, 0x10385388u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) * 5u)) & 0x1fu);
        t3 = xi_ld8(XI_PTR(unsigned char *, 0x10385388u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) * 5u));
        self->field_0x2c = (uint32_t)(t2);
;
        eax = t2;
        edx = 1u << (t3 & 0x1fu);
    }
    *out_edx = edx;
    return;
}
