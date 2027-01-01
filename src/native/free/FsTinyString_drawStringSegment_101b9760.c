/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t FsTinyString_drawStringSegment(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t esi;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_101b9771;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    return 0xffffffffu;
L_101b9771: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3)) == 0u)
    {
        ebp = 0u;
        goto L_101b982e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3));
    ebp = 0u;
    edi = arg1;
L_101b9788: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + ebp)) != 0x30u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ebp));
        goto L_101b9799;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) + 0x24u));
L_101b97df: ;
    if ((int32_t)(edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x22u)) - arg1 - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x20u))) >= (int32_t)arg5) goto L_101b982e;
    { pnx_callee_eax = reg_eax; YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), 0u, edi, arg2, arg4, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x28u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x20u));
    edi = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x20u)) + 1u;
L_101b9821: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + ebp + 1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ebp + 1u));
        ebp = ebp + 1u;
        goto L_101b9788;
    }
    ebp = ebp + 1u;
L_101b982e: ;
    return ebp;
L_101b9799: ;
    if ((int8_t)eax < 49) goto L_101b97b2;
    if ((int8_t)eax > 57) goto L_101b97b2;
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int8_t)eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) - 0xc4u));
    goto L_101b97df;
L_101b97b2: ;
    if ((int8_t)eax < 97) goto L_101b97cb;
    if ((int8_t)eax > 122) goto L_101b97cb;
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int8_t)eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) - 0x15cu));
    goto L_101b97df;
L_101b97cb: ;
    if ((int8_t)eax < 65) goto L_101b9821;
    if ((int8_t)eax > 90) goto L_101b9821;
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(int8_t)eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) - 0x74u));
    goto L_101b97df;
    return 0u;
}
