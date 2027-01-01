/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef17e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_format_buffer_102ef17e.h"

void D3DX_png_format_buffer(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi, uint32_t in_ebx)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    eax = 0u;
    ebx = in_ebx;
    esi = 0u;
L_102ef185: ;
    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, param_2 + esi + 0x10cu)) < 41)
    {
        edx = xi_ld8(XI_PTR(unsigned char *, param_2 + esi + 0x10cu));
        esi = esi + 1u;
        goto L_102ef1ab;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, param_2 + esi + 0x10cu));
    esi = esi + 1u;
    if ((int32_t)edx > 122) goto L_102ef1ab;
    if ((int32_t)edx <= 90) goto L_102ef1a6;
    if ((int32_t)edx < 97) goto L_102ef1ab;
L_102ef1a6: ;
    xi_st8(XI_PTR(unsigned char *, eax + param_1), (uint8_t)((uint8_t)edx));
L_102ef1d3: ;
    if ((int32_t)esi < 4)
    {
        eax = eax + 1u;
        goto L_102ef185;
    }
    eax = eax + 1u;
    if (param_3 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, eax + param_1), (uint8_t)(0x3au));
        xi_st8(XI_PTR(unsigned char *, eax + param_1 + 1u), (uint8_t)(0x20u));
        t2 = eax + param_1 + 2u;
        esi = param_3;
        edi = t2;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
        xi_st8(XI_PTR(unsigned char *, t2 + 0x3fu), (uint8_t)(0u));
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, eax + param_1), (uint8_t)(0u));
    }
    *out_edx = 0u;
    return;
L_102ef1ab: ;
    xi_st8(XI_PTR(unsigned char *, eax + param_1), (uint8_t)(0x5bu));
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x10347e80u + ((uint32_t)((int32_t)edx >> 4u) & 0xfu)));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 + 1u), (uint8_t)((uint8_t)t1));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 + 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x10347e80u + (edx & 0xfu)))));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 + 3u), (uint8_t)(0x5du));
    eax = eax + 3u;
    ebx = (ebx & 0xffffff00u) | t1;
    goto L_102ef1d3;
    return;
}
