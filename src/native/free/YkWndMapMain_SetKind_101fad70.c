/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fad70 */
#define XI_TYPED
#include "YkWndMapMain_SetKind_101fad70.h"
#include "YkWndMapMain_HideItem_101fad40.h"

/* not converted yet: YkWndMapMain_fn_101fad00 */
#ifdef XI_JUDGE32
#include "YkWndMapMain_fn_101fad00_101fad00.h"
#define YkWndMapMain_fn_101fad00(a0, a1, a2, a3) (YkWndMapMain_fn_101fad00)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YkWndMapMain_fn_101fad00(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndMapMain_SetKind(struct o_101fad70_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    self->f_106 = (uint16_t)((uint16_t)(((uint16_t)arg1) + self->f_106));
    if (((int16_t)self->f_106) >= 0)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_106;
        if (((int16_t)((uint32_t)eax)) >= 4)
        {
            self->f_106 = (uint16_t)0u;
        }
    }
    else
    {
        self->f_106 = (uint16_t)3u;
    }
    if (((uint32_t)((int16_t)self->f_106)) == 0u)
    {
        eax = (uint32_t)((int16_t)self->f_106);
        goto L_101fade2;
    }
    eax = (uint32_t)((int16_t)self->f_106);
    if (((uint32_t)eax) == 2u)
    {
        eax = ((uint32_t)eax) - 2u;
        goto L_101fadc0;
    }
    eax = ((uint32_t)eax) - 2u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        goto L_101fadff;
    }
    eax = ((uint32_t)eax) - 1u;
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_a48;
L_101fade8:;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        edx = in_edx;
        goto L_101fadff;
    }
    t2 = ((((int32_t)arg1) >= 0) * 2u) - 1u;
    eax = t2;
    edx = in_edx;
    loc_8 = t2;
L_101fadf8:;
    t3 = (YkWndMapMain_SetKind(self, loc_8, eax, edx, out_eax, out_edx), (uint32_t)(*out_eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101fadff:;
    *out_eax = (uint32_t)eax;
    t5 = (uint32_t)((uint32_t)(YkWndMapMain_HideItem((struct o_101fad40_0 *)self, 0u), 0u));
    t6 = (*out_edx);
    t7 = (uint32_t)((int16_t)self->f_106);
    (YkWndMapMain_fn_101fad00((uintptr_t)self, t7, (uint32_t)eax, out_edx), 0u);
    return;
L_101fadc0:;
    if (self->f_10e != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_10e;
        edx = in_edx;
        goto L_101fadff;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_10e;
    if (self->f_10f != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_10f;
        edx = in_edx;
        goto L_101fadff;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_10f;
    t1 = ((((int32_t)arg1) >= 0) * 2u) - 1u;
    edx = t1;
    loc_8 = t1;
    goto L_101fadf8;
L_101fade2:;
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_a46;
    goto L_101fade8;
}

#undef YkWndMapMain_fn_101fad00

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_SetKind(a0, a1, a2, a3, a4, a5, a6) YkWndMapMain_SetKind((struct o_101fad70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
