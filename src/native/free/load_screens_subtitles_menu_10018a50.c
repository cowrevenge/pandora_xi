/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018a50 */
#define XI_TYPED
#include "load_screens_subtitles_menu_10018a50.h"
#include "OpeningSubtitle_Reset_10018b30.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"

struct o_100186c0_v33 *load_screens_subtitles_menu(struct o_10018a50_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10018a50_v25 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10018a50_v25 arg_at_4;
    arg_at_4.f_0 = (struct o_10018a50_t3 *)arg1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = (*out_edx);
    struct o_10018a50_v25 *t1;
    uintptr_t t2;
    struct o_10018a50_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = in_esi;
    self->f_0 = (uintptr_t)c_10329fdc;
    self->f_4 = 0;
    if (arg1 == 0)
    {
        goto L_10018a98;
    }
    if (arg1 == 2u)
    {
        goto L_10018a84;
    }
    if (arg1 != 3u)
    {
        goto L_10018ad7;
    }
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) < 0)
    {
        goto L_10018ad7;
    }
    eax = 0xdb67u;
L_10018a9d:;
    l_8.f_0 = (uintptr_t)((struct x_XiDateTime *)eax);
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)((struct x_XiDateTime *)eax);
    *out_edx = (uintptr_t)(&arg_at_4);
    t1 = ((struct o_10018a50_v25 *)(XI_AT(-16) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&arg_at_4), (uintptr_t)((struct x_XiDateTime *)eax), in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, (struct o_10072fd0_1 *)in_ebp, in_edi, (struct o_10072fd0_12 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    t3 = t1->f_0;
    self->f_4 = t3;
    if (t3 == 0)
    {
        eax = (uintptr_t)t3;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t3;
        edx = t2;
        *out_edx = edx;
        (YmResource_AddRef(((struct o_10018a50_t3 *)eax)->f_0, (uintptr_t)((struct o_10018a50_t3 *)eax), ((struct o_10018a50_t3 *)eax)->f_0, (*out_edx), out_eax, out_edx), (*out_eax));
        t4 = (*out_edx);
        l_8.f_0 = (uintptr_t)(&g_10350fd8);
        *out_edx = t4;
        t5 = (XI_AT(-12) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_10350fd8), (uintptr_t)((struct o_10018a50_t3 *)eax), 0u, 0u, 0u, edx, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t6 = (*out_edx);
        self->f_8 = t5;
        eax = t5;
        edx = t6;
    }
    (OpeningSubtitle_Reset((struct o_10018b30_0 *)self), 0u);
L_10018ad7:;
    return (struct o_100186c0_v33 *)self;
L_10018a84:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) < 0)
    {
        goto L_10018ad7;
    }
    eax = 0xd9c3u;
    goto L_10018a9d;
L_10018a98:;
    eax = 0x9a6bu;
    goto L_10018a9d;
    return ((struct o_100186c0_v33 *)eax);
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define load_screens_subtitles_menu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) load_screens_subtitles_menu((struct o_10018a50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
