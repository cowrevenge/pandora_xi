/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc8a0 */
#define XI_TYPED
#include "fn_100fc8a0_100fc8a0.h"
#include "fn_10311ef0_10311ef0.h"

struct x_menu_conf1 *fn_100fc8a0(void *self, uintptr_t arg1, struct x_menu_conf1 *arg2, uintptr_t in_df, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_100fc8a0_v15 *t1;
    uintptr_t t2;
    uint32_t zf;
    *out_ecx = (uintptr_t)self;
    t1 = ((struct o_100fc8a0_v15 *)(XI_AT(-16) fn_10311ef0(0u, (struct x_menu_conf1 *)arg1, (struct o_101cf110_v258 *)arg2, arg1, (struct x_menu_conf1 *)reg_edi, in_edx, (struct x_menu_conf1 *)reg_esi, arg1, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)));
    t2 = (*out_ecx);
    if (t1 == 0)
    {
        edx = (uintptr_t)t1;
    }
    else
    {
        ecx = t2;
        edx = (uintptr_t)t1;
        edi = (uintptr_t)arg2;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        if ((*(uint8_t *)((unsigned char *)((struct o_100fc8a0_v15 *)edx) - 1 + ((int32_t)(~((uint32_t)ecx))))) == 0u)
        {
            edx = (uintptr_t)(((unsigned char *)((struct o_100fc8a0_v15 *)edx) - 1 + ((int32_t)(~((uint32_t)ecx)))));
            goto L_100fc8db;
        }
        eax = (eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_100fc8a0_v15 *)edx) - 1 + ((int32_t)(~((uint32_t)ecx)))));
        edx = (uintptr_t)(((unsigned char *)((struct o_100fc8a0_v15 *)edx) - 1 + ((int32_t)(~((uint32_t)ecx)))));
    L_100fc8cb:;
        if (((uint8_t)eax) == 0x20u)
        {
            goto L_100fc8d3;
        }
        if (((uint8_t)eax) != 9u)
        {
            goto L_100fc8db;
        }
    L_100fc8d3:;
        if (((struct o_10004f10_v370 *)edx)[1].f_0 != 0u)
        {
            eax = (eax & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
            edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
            goto L_100fc8cb;
        }
        edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
    }
L_100fc8db:;
    return ((struct x_menu_conf1 *)edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_100fc8a0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) fn_100fc8a0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
