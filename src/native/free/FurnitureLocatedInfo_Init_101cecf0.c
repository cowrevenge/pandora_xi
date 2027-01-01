/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cecf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FurnitureLocatedInfo_Init_101cecf0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"

void FurnitureLocatedInfo_Init(uint32_t param_1, uint32_t in_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_ebx = (*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in0_ebp = (*out_ebp);
    uint32_t in_ebp = in0_ebp;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    eax = param_1 + 2u;
    esi = 0x14u;
L_101ced01: ;
    ecx = 0x1au;
L_101ced06: ;
    xi_st8(XI_PTR(unsigned char *, eax - 2u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax - 1u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax + 1u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax + 2u), (uint8_t)(3u));
    xi_st16(XI_PTR(unsigned char *, eax + 4u), (uint16_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 8u;
        ecx = ecx - 1u;
        goto L_101ced06;
    }
    eax = eax + 8u;
    ecx = ecx - 1u;
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_101ced01;
    }
    reg_eax = eax;
    *out_edx = (in_edx & 0xffffff00u) | 3u;
    { pnx_callee_eax = reg_eax; t1 = (YkMyroom_fn_100f1080(&pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0u)
    {
        edx = (edx & 0xffffff00u) | 0x80u;
        esi = param_1 + 0x4e2u;
        edi = 8u;
L_101ced38: ;
        eax = esi;
        ecx = 0x12u;
L_101ced3f: ;
        xi_st8(XI_PTR(unsigned char *, eax - 2u), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax - 1u), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax + 1u), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax + 2u), (uint8_t)((uint8_t)edx));
        if (ecx != 1u)
        {
            eax = eax + 8u;
            ecx = ecx - 1u;
            goto L_101ced3f;
        }
        if (edi != 1u)
        {
            esi = esi + 0xd0u;
            edi = edi - 1u;
            goto L_101ced38;
        }
    }
    eax = param_1 + 0x1041u;
    ecx = 0x5cu;
    edx = (edx & 0xffffff00u) | 4u;
L_101ced6a: ;
    xi_st8(XI_PTR(unsigned char *, eax - 1u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax + 1u), (uint8_t)((uint8_t)edx));
    if (ecx != 1u)
    {
        eax = eax + 5u;
        ecx = ecx - 1u;
        goto L_101ced6a;
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
