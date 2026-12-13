/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c9d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_create_102c9d60.h"
#include "fn_10312eed_10312eed.h"

uint32_t atrac3_enc_create(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10312fd6u)(0x30u, in_edi, in_esi);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102c9d84;
    }
    edx = t3;
    *out_edx = edx;
    return 0x80000003u;
L_102c9d84: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0x84u));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x7773u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10312fd6u)(0x7773u, in_edi, in_esi);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t4));
    if (t4 != 0u)
    {
        edx = t6;
        goto L_102c9dbe;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (fn_10312eed(XI_CAST(unsigned char *, ecx), esi, in_eax, 0u, 0u, ecx, 0u, edx, esi, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return 0x80000003u;
L_102c9dbe: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(esi));
    *out_edx = edx;
    return 0u;
    return eax;
}
