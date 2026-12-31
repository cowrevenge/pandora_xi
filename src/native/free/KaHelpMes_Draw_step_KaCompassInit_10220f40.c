/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220f40 */
#define XI_TYPED
#include "KaHelpMes_Draw_step_KaCompassInit_10220f40.h"

/* not converted yet: YmMenuShape_Draw */
#ifdef XI_JUDGE32
#include "YmMenuShape_Draw_1011fb60.h"
#ifdef XI_STACK
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t YmMenuShape_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_Draw(sp, ...) (YmMenuShape_Draw)(__VA_ARGS__)
#endif
/* not converted yet: KaCompassInit */
#ifdef XI_JUDGE32
#include "KaCompassInit_10220f90.h"
#define KaCompassInit(a0) ((uintptr_t)(uint32_t)(KaCompassInit)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t KaCompassInit(uintptr_t);
#endif
void KaHelpMes_Draw_step_KaCompassInit(struct o_10220f40_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_101177d0_v1302 *eax;
    uintptr_t edi;
    uint32_t t1;
    struct o_101177d0_v1302 *t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_4 != 0)
    {
        *out_eax = (uint32_t)((int16_t)self->f_12);
        t1 = self->f_12;
        t2 = ((struct o_101177d0_v1302 *)KaCompassInit((uintptr_t)self));
        if (t2 != 0)
        {
            eax = t2;
            edi = arg1 + ((uint32_t)((int16_t)t1));
            t3 = self->f_14;
            t4 = ((uint32_t)edi + ((uint32_t)((int16_t)eax->f_20))) - ((uint32_t)((int16_t)eax->f_22));
            YmMenuShape_Draw(-32, 0x0u, (uintptr_t)eax, 0u, t4, arg2, t3, 0u, in_ebx, edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        }
    }
    return;
}

#undef YmMenuShape_Draw
#undef KaCompassInit

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_Draw_step_KaCompassInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) KaHelpMes_Draw_step_KaCompassInit((struct o_10220f40_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
