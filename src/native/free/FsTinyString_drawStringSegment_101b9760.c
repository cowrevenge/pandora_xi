/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t FsTinyString_drawStringSegment(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t esi;
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_101b9771;
    }
    eax = xi_ld32(self + (4));
    return 0xffffffffu;
L_101b9771: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 0u)
    {
        ebp = 0u;
        goto L_101b982e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
    ebp = 0u;
    edi = arg1;
L_101b9788: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + ebp)) != 0x30u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ebp));
        goto L_101b9799;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (36));
L_101b97df: ;
    if ((int32_t)(edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - arg1 - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32))) >= (int32_t)arg5) goto L_101b982e;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), edi, arg2, arg4, 0u, 0u, in_ebx, edi, in_edx, esi, in_fswx, ebp, in_ebx, edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32));
    edi = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32)) + 1u;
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
    esi = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)) - 0xc4u));
    goto L_101b97df;
L_101b97b2: ;
    if ((int8_t)eax < 97) goto L_101b97cb;
    if ((int8_t)eax > 122) goto L_101b97cb;
    esi = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)) - 0x15cu));
    goto L_101b97df;
L_101b97cb: ;
    if ((int8_t)eax < 65) goto L_101b9821;
    if ((int8_t)eax > 90) goto L_101b9821;
    esi = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)) - 0x74u));
    goto L_101b97df;
    return eax;
}
