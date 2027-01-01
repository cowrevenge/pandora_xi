/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101099d0 */
#define XI_TYPED
#include "GNString__copyData_wrapper_step__copyData_101099d0.h"
#include "fn_103147f1_103147f1.h"

/* not converted yet: GNString__copyData */
#ifdef XI_JUDGE32
#include "GNString__copyData_101092c0.h"
#ifdef XI_STACK
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t GNString__copyData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__copyData(sp, ...) (GNString__copyData)(__VA_ARGS__)
#endif
uint32_t GNString__copyData_wrapper_step__copyData(struct o_101099d0_0 *self, uintptr_t *arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_4 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
        if (((struct o_101099d0_v1 *)eax)->f_2 <= 1u)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            t1 = (uintptr_t)((struct o_101099d0_v1 *)eax)->f_4;
            *out_edx = in_edx;
            GNString__copyData(-24, (uintptr_t)self, t1, 0u, t1, reg_ebx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            ecx = t2;
            edx = t3;
        }
    }
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        goto L_10109a12;
    }
    eax = self->f_4;
    if (((struct o_101099d0_v1 *)eax)->f_4 == 0)
    {
        edi = 0u;
        goto L_10109a8e;
    }
    ecx = (uintptr_t)((struct o_101099d0_v1 *)eax)->f_4;
    if (eax == 0)
    {
        goto L_10109a12;
    }
    esi = (uintptr_t)((struct o_10004f10_18 *)ecx);
L_10109a14:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        edi = 0u;
        goto L_10109a8e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
    edi = 0u;
L_10109a1a:;
    if (((uint16_t)edi) >= ((uint16_t)arg2))
    {
        goto L_10109aac;
    }
L_10109a23:;
    *out_edx = edx;
    t4 = (XI_AT(-24) fn_103147f1((void *)ecx, (uint8_t)((uint32_t)eax), (*out_edx), out_edx));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_10109a3f;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_10109a23;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
L_10109a8e:;
    if (((uint16_t)edi) >= ((uint16_t)arg2))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)edi);
        goto L_10109aaf;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)edi);
    arg1[(uint16_t)edi] = 0u;
    return (uint32_t)eax;
L_10109a12:;
    esi = 0u;
    goto L_10109a14;
L_10109a3f:;
    if (((struct o_10004f10_v370 *)esi)->f_0 == 0u)
    {
        goto L_10109a8e;
    }
    arg1[(uint16_t)edi] = (uintptr_t)((struct o_10004f10_v370 *)esi);
    if (((struct o_10004f10_v370 *)esi)->f_0 == 0u)
    {
        eax = (edi & 0xff00u) | ((struct o_10004f10_v370 *)esi)->f_0;
        edi = edi + 1u;
        goto L_10109a8e;
    }
    eax = (edi & 0xff00u) | ((struct o_10004f10_v370 *)esi)->f_0;
    edi = edi + 1u;
L_10109a55:;
    *out_edx = (uint32_t)edx;
    t7 = (uint32_t)(XI_AT(-24) fn_103147f1((void *)ecx, (uint8_t)((uint32_t)eax), (*out_edx), out_edx));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 != 0u)
    {
        eax = (t7 & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)->f_0;
        ecx = t8;
        edx = t9;
        goto L_10109a7f;
    }
    eax = (t7 & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)->f_0;
    ecx = t8;
    edx = t9;
    if (((int8_t)((uint32_t)eax)) < 0)
    {
        if (((struct o_10004f10_v370 *)esi)[1].f_0 == 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        }
    }
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_10109a55;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    goto L_10109a8e;
L_10109a7f:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10109a8e;
    }
    ((struct o_10004f10_v370 *)esi)->f_0 = (uint8_t)0u;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_10109a1a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    goto L_10109a8e;
L_10109aac:;
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)edi);
L_10109aaf:;
    return (uint32_t)eax;
}

#undef GNString__copyData

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString__copyData_wrapper_step__copyData(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) GNString__copyData_wrapper_step__copyData((struct o_101099d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
