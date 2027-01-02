/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ece0 */
#define XI_TYPED
#include "TextInputFiles_LogLineForward_1018ece0.h"
#include "FsBufferedLog_ctor_1018e620.h"
#include "FsBufferedLog_load_page_from_file_1018e800.h"
#include "FsBufferedLog_pager_get_line_1018e7d0.h"
#include "FsBufferedLog_pager_is_loaded_1018e7f0.h"
#include "FsBufferedLog_pager_unload_1018e890.h"

uintptr_t TextInputFiles_LogLineForward(struct o_1018ece0_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10003710_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_c->f_60 != 0u)
    {
        ecx = (uintptr_t)self->f_c;
        goto L_1018ecf3;
    }
    return 0u;
L_1018ecf3:;
    if (self->f_10 != (uint32_t)self->f_8 - 1u)
    {
        eax = self->f_10;
        goto L_1018ed03;
    }
    edx = (uint32_t)self->f_8 - 1u;
    *out_edx = (uint32_t)edx;
    return 0u;
L_1018ed03:;
    self->f_10 = (uint32_t)((uint32_t)eax + 1u);
    t1 = xi_divs((uint32_t)eax + 1u, 0x32u);
    t2 = xi_mods((uint32_t)eax + 1u, 0x32u);
    if (((int32_t)t1) >= ((int32_t)((struct o_1018ec50_v4 *)ecx)->f_54))
    {
        edx = t2;
        goto L_1018ed53;
    }
    edx = t2;
    esi = t1;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (FsBufferedLog_pager_is_loaded((struct o_1018e7d0_0 *)((struct o_1018ec50_v4 *)ecx), esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = ((struct o_10003710_t3 *)(*out_ecx));
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        ecx = (uintptr_t)t4;
        edx = t5;
        if (((int32_t)esi) > 1)
        {
            *out_edx = esi - 2u;
            {
                pnx_callee_eax = reg_eax;
                ((XI_AT(-16) FsBufferedLog_pager_unload((struct o_100e0d50_v580 *)((struct o_10003710_t3 *)ecx), esi - 2u, reg_ebx, reg_edi, (struct o_1018e780_v6 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t6 = (*out_edx);
            edx = t6;
        }
        (XI_AT(-16) FsBufferedLog_load_page_from_file((struct o_1018e800_0 *)self->f_c, esi, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = xi_divs((uint32_t)self->f_10, 0x32u);
    t8 = xi_mods((uint32_t)self->f_10, 0x32u);
    *out_edx = t8;
    t9 = FsBufferedLog_pager_get_line((struct o_1018e7d0_0 *)self->f_c, esi, t8, out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1018ed53:;
    *out_edx = edx;
    t11 = FsBufferedLog_ctor((struct o_1018e620_0 *)self->f_4, edx, (*out_edx), out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_LogLineForward(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) TextInputFiles_LogLineForward((struct o_1018ece0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
