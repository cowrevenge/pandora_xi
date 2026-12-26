/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009fac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x02F_dig_1009fac0.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x02F_dig(uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    *out_ecx = t1;
    *out_edx = arg3;
    t2 = (spell_id_is_valid(t1, &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1009fad8;
    }
    eax = t2;
    edx = t4;
    *out_edx = edx;
    return eax;
L_1009fad8: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) == 0u) goto L_1009fb46;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != xi_ld32(XI_PTR(unsigned char *, edx) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
        goto L_1009fb46;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
    if ((xi_ld8(XI_PTR(unsigned char *, edx) + (10)) & 0xfu) != 1u) goto L_1009fb34;
    edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, edx) + (10)) & 0xfu);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, ecx), 0xffu);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_1009fb16;
    }
    ecx = t6;
    edx = t7;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, ecx), 0xffu);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        ecx = t9;
        goto L_1009fb34;
    }
    ecx = t9;
    edx = t10;
L_1009fb16: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u;
        goto L_1009fb34;
    }
    t11 = (xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) | 0x30u);
    xi_st32(XI_PTR(unsigned char *, ecx) + (300), (uint32_t)(t11));
    *out_edx = edx;
    return (t11 & 0xffffff00u) | 1u;
L_1009fb34: ;
    t12 = (xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) & 0xffffffefu) | 0x20u;
    xi_st32(XI_PTR(unsigned char *, ecx) + (300), (uint32_t)(t12));
    edx = t12;
L_1009fb46: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
