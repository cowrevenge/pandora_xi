/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ec10 */
#define XI_TYPED
#include "TextInputFiles_GetCurrentLogLine_1018ec10.h"
#include "FsBufferedLog_ctor_1018e620.h"
#include "FsBufferedLog_pager_get_line_1018e7d0.h"

struct x_menu_conf1 *TextInputFiles_GetCurrentLogLine(struct o_1018ec10_0 *self, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t2;
    struct x_menu_conf1 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    if (((struct o_1018eb00_v61 *)self->f_c)->f_60 != 0u)
    {
        ecx = self->f_c;
        goto L_1018ec23;
    }
    return 0;
L_1018ec23:;
    t1 = xi_divs((uint32_t)self->f_10, 0x32u);
    t2 = xi_mods((uint32_t)self->f_10, 0x32u);
    if (((int32_t)t1) >= ((int32_t)((struct o_1018eb00_v61 *)ecx)->f_54))
    {
        edx = ((struct o_1018eb00_v61 *)ecx)->f_54;
        loc_c = t2;
        goto L_1018ec43;
    }
    eax = t1;
    edx = ((struct o_1018eb00_v61 *)ecx)->f_54;
    loc_c = t2;
    *out_edx = edx;
    t3 = ((struct x_menu_conf1 *)FsBufferedLog_pager_get_line((struct o_1018e7d0_0 *)ecx, eax, loc_c, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1018ec43:;
    *out_edx = edx;
    t5 = FsBufferedLog_ctor((struct o_1018e620_0 *)self->f_4, loc_c, (*out_edx), out_edx);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return (struct x_menu_conf1 *)XI_NARROW(t5);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetCurrentLogLine(a0, a1, a2) ((uint32_t)(uintptr_t)TextInputFiles_GetCurrentLogLine((struct o_1018ec10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
