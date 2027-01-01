/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b96c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTinyString_do_Draw_101b96c0.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t FsTinyString_do_Draw(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_101b96d1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    return 0xffffffffu;
L_101b96d1: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3)) == 0u)
    {
        edx = in_edx;
        ebx = 0u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3));
        edx = in_edx;
        ebx = 0u;
        edi = arg1;
L_101b96e4: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg3 + ebx)) != 0x30u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ebx));
            goto L_101b96f5;
        }
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) + 0x24u));
L_101b9722: ;
        *out_eax = arg2;
        { pnx_callee_eax = (*out_eax); t1 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), 0u, edi, arg2, arg4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x28u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        eax = t1;
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x20u));
        edi = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x20u)) + 1u;
L_101b974a: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg3 + ebx + 1u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ebx + 1u));
            ebx = ebx + 1u;
            goto L_101b96e4;
        }
        ebx = ebx + 1u;
    }
    *out_edx = edx;
    return ebx;
L_101b96f5: ;
    if ((int8_t)eax < 97) goto L_101b970e;
    if ((int8_t)eax > 122) goto L_101b970e;
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int8_t)eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) - 0x15cu));
    goto L_101b9722;
L_101b970e: ;
    if ((int8_t)eax < 65) goto L_101b974a;
    if ((int8_t)eax > 90) goto L_101b974a;
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int8_t)eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) - 0x74u));
    goto L_101b9722;
    return 0u;
}
