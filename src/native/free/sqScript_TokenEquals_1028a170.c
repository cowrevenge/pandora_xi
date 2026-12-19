/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqScript_TokenEquals_1028a170.h"
#include "tolower_103145e4.h"

uint32_t sqScript_TokenEquals(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = (uint32_t)(uintptr_t)(tolower((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 0u, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, in_eax, in_edx, t1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t7 = tolower(XI_CAST(unsigned char *, t4), (uint32_t)(int8_t)t6, 0u, t4, edi, t5, esi, in_eax, t5, (uint32_t)(int8_t)t6, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    arg_0x4 = (uint32_t)((uint8_t)t7);
    if ((uint8_t)t3 != (uint8_t)t7)
    {
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)t3);
        goto L_1028a1ca;
    }
    ecx = t8;
    edx = t9;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t3;
    esi = t2 + 1u;
    edi = arg2 + 1u;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)t3);
L_1028a1a1: ;
    if ((uint8_t)ebx == 0u) goto L_1028a1e4;
    t10 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t11 = tolower(XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)t10, 0u, ecx, edi, edx, esi, in_eax, edx, (uint32_t)(int8_t)t10, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t15 = tolower(XI_CAST(unsigned char *, t12), (uint32_t)(int8_t)t14, 0u, t12, edi, t13, esi, in_eax, t13, (uint32_t)(int8_t)t14, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    arg_0x4 = (uint32_t)((uint8_t)t15);
    if ((uint8_t)t11 == (uint8_t)t15)
    {
        ecx = t16;
        edx = t17;
        ebx = (ebx & 0xffffff00u) | (uint8_t)t11;
        esi = esi + 1u;
        edi = edi + 1u;
        loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)t11;
        goto L_1028a1a1;
    }
    loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)t11;
L_1028a1ca: ;
    return (uint8_t)loc_4 - (uint8_t)arg_0x4;
L_1028a1e4: ;
    return 0u;
    return 0u;
}
