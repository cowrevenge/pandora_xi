/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ec50 */
#define XI_TYPED
#include "TextInputFiles_LogLineBack_1018ec50.h"
#include "FsBufferedLog_ctor_1018e620.h"
#include "FsBufferedLog_load_page_from_file_1018e800.h"
#include "FsBufferedLog_pager_get_line_1018e7d0.h"
#include "FsBufferedLog_pager_is_loaded_1018e7f0.h"
#include "FsBufferedLog_pager_unload_1018e890.h"

uintptr_t TextInputFiles_LogLineBack(struct o_1018ec50_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t10;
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
        goto L_1018ec65;
    }
    return 0u;
L_1018ec65:;
    if (((int32_t)self->f_10) > 0)
    {
        eax = self->f_10;
        goto L_1018ec79;
    }
    self->f_10 = 0u;
    return 0u;
L_1018ec79:;
    self->f_10 = (uint32_t)((uint32_t)eax - 1u);
    t1 = xi_divs((uint32_t)eax - 1u, 0x32u);
    t2 = xi_mods((uint32_t)eax - 1u, 0x32u);
    if (((int32_t)t1) >= ((int32_t)((struct o_1018ec50_v4 *)ecx)->f_54))
    {
        edx = t2;
        goto L_1018eccc;
    }
    edx = t2;
    ebx = ((struct o_1018ec50_v4 *)ecx)->f_54;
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
        if (((int32_t)esi) < ((int32_t)(ebx - 2u)))
        {
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                ((XI_AT(-20) FsBufferedLog_pager_unload((struct o_100e0d50_v580 *)((struct o_10003710_t3 *)ecx), esi + 2u, reg_ebx, reg_edi, (struct o_1018e780_v6 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t6 = (*out_edx);
            edx = t6;
        }
        (XI_AT(-20) FsBufferedLog_load_page_from_file((struct o_1018e800_0 *)self->f_c, esi, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = xi_divs((uint32_t)self->f_10, 0x32u);
    t8 = xi_mods((uint32_t)self->f_10, 0x32u);
    t9 = FsBufferedLog_pager_get_line((struct o_1018e7d0_0 *)self->f_c, esi, t8, out_edx);
    return t9;
L_1018eccc:;
    t10 = FsBufferedLog_ctor((struct o_1018e620_0 *)self->f_4, edx, (*out_edx), out_edx);
    return t10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_LogLineBack(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) TextInputFiles_LogLineBack((struct o_1018ec50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
