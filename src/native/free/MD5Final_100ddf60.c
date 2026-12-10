/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ddf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MD5Final_100ddf60.h"
#include "MD5Final_shared_step_100de010.h"
#include "MD5Update_100ddec0.h"

void MD5Final(uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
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
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 3u & 0x3fu) < 56)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 3u & 0x3fu;
        ecx = 0x38u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 3u & 0x3fu;
        ecx = 0x78u;
    }
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ecx - eax));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10361388u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-72)));
    (MD5Update(arg1, 0x10361388u, ecx - eax, 0u, 0u, 0u, edx, esi, &pnx_callee_edx), 0u);
    eax = arg1 + 0x1au;
    esi = 0u;
L_100ddfa1: ;
    t2 = ((xi_ld8(XI_PTR(unsigned char *, eax) + (1)) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (-1))) << 8u | xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
    xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(t2));
    if (esi + 1u < 0xeu)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_100ddfa1;
    }
    ecx = t3;
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1 + 8u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    (MD5Final_shared_step(arg1 + 8u, (uint32_t)(uintptr_t)(pnx_sp0 + (-64))), 0u);
    t4 = in_edx;
    eax = arg1 + 0xau;
    ecx = arg1 + 0x59u;
    edx = t4;
    esi = 4u;
L_100ddfe5: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t5));
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t6));
    t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)t7));
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)((uint8_t)t8));
    if (esi != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = ((edx | t5 | t6 | t7) & 0xffffff00u) | t8;
        esi = esi - 1u;
        goto L_100ddfe5;
    }
    eax = eax + 4u;
    *out_esi = xi_ld32(pnx_sp0 + (-68));
    *out_edi = xi_ld32(pnx_sp0 + (-72));
    return;
}
