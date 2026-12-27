/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f500 */
#define XI_TYPED
#include "menu_arealist_fn_1020f500_1020f500.h"
#include "YkWndSearchMenuZone_CloseWindow_1020f230.h"

/* not converted yet: YkWndSearchMenuZone_CloseZone */
#ifdef XI_JUDGE32
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#define YkWndSearchMenuZone_CloseZone(a0, a1, a2, a4, a5, a6) (YkWndSearchMenuZone_CloseZone)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void YkWndSearchMenuZone_CloseZone(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void menu_arealist_fn_1020f500(struct o_1020f500_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct x_menu_maplist *ecx;
    uintptr_t edx;
    uint32_t t1;
    struct x_menu_maplist *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg1 != 0x800u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (self->f_8 == 0u)
        {
            eax = self->f_8;
            edx = in_edx;
        }
        else
        {
            eax = self->f_8;
            *out_edx = in_edx;
            t1 = (YkWndSearchMenuZone_CloseWindow((struct o_1020f230_0 *)self, out_eax), (uint32_t)(*out_eax));
            t2 = ((struct x_menu_maplist *)(*out_ecx));
            t3 = *out_edx;
            if (((uint8_t)t1) != 0u)
            {
                eax = t1;
                edx = t3;
            }
            else
            {
                eax = t1;
                ecx = t2;
                edx = t3;
                *out_eax = (uint32_t)eax;
                t4 = (YkWndSearchMenuZone_CloseZone((uintptr_t)ecx, edx, 0u, out_eax, (uintptr_t)out_edx, &pnx_callee_esi), (*out_eax));
                t5 = *out_edx;
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_fn_1020f500(a0, a1, a2, a3, a4, a5, a6, a7) menu_arealist_fn_1020f500((struct o_1020f500_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
