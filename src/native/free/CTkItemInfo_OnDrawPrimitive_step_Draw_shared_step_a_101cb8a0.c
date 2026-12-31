/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a_101cb8a0.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_100fee70.h"

uint32_t CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((uint16_t)(XI_GLOBAL(uint32_t, 0x1037d378u)) == 0u) goto L_101cb8c4;
    eax = (XI_GLOBAL(uint32_t, 0x1037d378u));
    ecx = 0x1037d378u;
L_101cb8b3: ;
    if ((uint16_t)arg1 == (uint16_t)eax) goto L_101cb8eb;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (2)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (2));
        ecx = ecx + 2u;
        goto L_101cb8b3;
    }
L_101cb8c4: ;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (item_info_format_imbue_puzzle_line_shared_step_a(arg1, arg2, arg3, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101cb8f6;
    }
    eax = t1;
    edx = t2;
    if (arg4 != 0u)
    {
        t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        xi_st8(XI_PTR(unsigned char *, arg4) + (0), (uint8_t)((uint8_t)t3));
        edx = (edx & 0xffffff00u) | t3;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101cb8eb: ;
    if (arg4 == 0u)
    {
        eax = arg4;
        edx = arg1;
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, arg4) + (0), (uint8_t)(0u));
        eax = arg4;
        edx = arg1;
    }
L_101cb8f6: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
