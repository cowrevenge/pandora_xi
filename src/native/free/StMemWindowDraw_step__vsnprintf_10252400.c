/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowDraw_step__vsnprintf_10252400.h"
#include "Font_QueueText_100384b0.h"

uint32_t StMemWindowDraw_step__vsnprintf(uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x114u;
unsigned af;
    unsigned cf;
    double d3;
    double d4;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t5;
    uint32_t t6;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0xffu));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ecx = arg1;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x118u);
    pnx_gcall_at(pnx_esp, 0x10314d45u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))), 0xffu, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-256))));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    d3 = (double)(float)(double)(int32_t)(XI_GLOBAL(uint32_t, 0x103899ecu));
    xi_stf32(pnx_sp0 + (-268), (float)((float)d3));
    d4 = (double)(float)(double)(int32_t)(XI_GLOBAL(uint32_t, 0x103899e8u));
    xi_stf32(pnx_sp0 + (-272), (float)((float)d4));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ecx = t1;
    pnx_esp = pnx_sp0_src - 0xfcu;
    (Font_QueueText((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), cow_f2bits(d4), cow_f2bits(d3), 0u, in_df), 0u);
    t5 = (*out_ecx);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(pnx_sp0_src + (uint32_t)(-260)) < (uint32_t)(pnx_sp0_src + (uint32_t)(-276));
    pf = PARITY((uint8_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    af = ((uint32_t)(pnx_sp0_src + (uint32_t)(-276)) ^ 0x10u ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-260))) >> 4u & 1u;
    zf = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) == 0x104u;
    sf = (int32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))) < 0;
    of = (((uint32_t)(pnx_sp0_src + (uint32_t)(-276)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-260))) & ((uint32_t)(pnx_sp0_src + (uint32_t)(-260)) ^ 0x10u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + ~ecx - 0x102u)) == 0xau)
    {
        t6 = (XI_GLOBAL(uint32_t, 0x103899ecu));
        XI_GLOBAL(uint32_t, 0x103899e8u) = (uint32_t)(8u);
;
        XI_GLOBAL(uint32_t, 0x103899ecu) = (uint32_t)(t6 + 0xcu);
;
    }
    return (uint32_t)(eax);
}
