/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "compass_bar_ease_101cb430.h"
#include "compass_do_ExtraDraw_101cb280.h"
#include "free_ftol_10311c6c_10311c6c.h"

void compass_bar_ease(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    double d1;
    double d6;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    double x0;
    if ((uint8_t)arg7 != xi_ld8(XI_PTR(unsigned char *, arg_0x20) + (0)))
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x20) + (0));
        esi = arg_0x20;
        cf = (uint8_t)arg7 < xi_ld8(XI_PTR(unsigned char *, arg_0x20) + (0));
        if (!cf)
        {
            arg_0x20 = (uint32_t)((uint8_t)eax);
            x0 = (double)(int32_t)arg_0x20;
        }
        else
        {
            arg_0x20 = (uint32_t)((uint8_t)arg7);
            x0 = (double)(int32_t)arg_0x20;
        }
    }
    else
    {
        esi = arg_0x20;
        arg_0x20 = (uint32_t)((uint8_t)arg7);
        x0 = (double)(int32_t)arg_0x20;
    }
    d1 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329a18u)));
    arg_0x20 = xi_as_u32((float)((float)d1));
    t2 = arg_0x20;
    *out_ecx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (compass_do_ExtraDraw(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, arg3, arg4, arg5, arg6, t2, arg9, arg10, arg11, arg12, 0u, esi, 0u, (pnx_esp - 0x30u), arg2, t2, arg9, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_ecx);
    t4 = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    t5 = (uint8_t)arg7 - (uint8_t)t4;
    arg_0x20 = (uint32_t)(t5);
    *out_ecx = t3;
    d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x20 * (double)(XI_GLOBAL(float, 0x1032ae5cu)));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    if (t7 == 0u)
    {
        ecx = t8;
        goto L_101cb4eb;
    }
    eax = t7;
    ebx = t4;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)((uint8_t)eax + (uint8_t)ebx)));
    return;
L_101cb4eb: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)arg7));
    return;
}
