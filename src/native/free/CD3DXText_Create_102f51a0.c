/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f51a0 */
#define XI_TYPED
#include "CD3DXText_Create_102f51a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXText_scalar_deleting_dtor_102f490f.h"

/* not converted yet: CD3DXText_ctor */
#ifdef XI_JUDGE32
#include "CD3DXText_ctor_102f47c8.h"
#define CD3DXText_ctor(a0, a1, a2, a3) (CD3DXText_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CD3DXText_ctor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CD3DXText_Initialize */
#ifdef XI_JUDGE32
#include "CD3DXText_Initialize_102f4b4c.h"
#ifdef XI_STACK
#define CD3DXText_Initialize(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(CD3DXText_Initialize)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define CD3DXText_Initialize(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(CD3DXText_Initialize)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t CD3DXText_Initialize(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXText_Initialize(sp, ...) (CD3DXText_Initialize)(__VA_ARGS__)
#endif
uintptr_t CD3DXText_Create(void *self, struct o_n18863 **arg1, struct o_10002780_0 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi = in_edi;
    uint32_t edx;
    struct o_102f51a0_t3 *esi;
    struct o_102f51a0_t3 *t1;
    uint32_t t2;
    struct o_102f51a0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    eax = (uintptr_t)g_109b2640;
L_102f51b7:;
    if (((struct o_102f51a0_v1 *)eax) != 0)
    {
        goto L_102f51ac;
    }
    t1 = ((struct o_102f51a0_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0xb0u), out_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        esi = 0;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        *out_eax = (uintptr_t)((struct o_102f51a0_t3 *)eax);
        *out_edx = edx;
        t3 = (CD3DXText_ctor((uintptr_t)((struct o_102f51a0_t3 *)eax), (uintptr_t)((struct o_102f51a0_t3 *)eax), out_eax, out_edx), ((struct o_102f51a0_t3 *)(*out_eax)));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
        esi = t3;
    }
    if (esi != 0)
    {
        t5 = CD3DXText_Initialize(-16, 0x0u, (uintptr_t)esi, (uintptr_t)arg1, in_df, in_ebp, in_ebx, (uint32_t)edi, (uintptr_t)esi, in_ebx, (uint32_t)edi, (uintptr_t)esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t6 = (uint32_t)(*out_edx);
        if (((int32_t)t5) >= 0)
        {
            arg2->f_0 = (uintptr_t)esi;
            eax = 0u;
        }
        else
        {
            edx = t6;
            edi = t5;
            ((XI_AT(-16) CD3DXText_scalar_deleting_dtor((struct o_102e7750_v24 *)esi, 1u, 0u, 0u, edi, (uintptr_t)esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
            eax = edi;
        }
    }
    else
    {
        eax = 0x8007000eu;
    }
    return eax;
L_102f51ac:;
    if (((struct o_102f51a0_v1 *)eax)->f_4 == (uintptr_t)arg1)
    {
        goto L_102f51d6;
    }
    eax = (uintptr_t)((struct o_102f51a0_v1 *)eax)->f_ac;
    goto L_102f51b7;
L_102f51d6:;
    ((struct o_102f51a0_v1 *)eax)->f_0 = (uint32_t)(((struct o_102f51a0_v1 *)eax)->f_0 + 1u);
    arg2->f_0 = (uintptr_t)((struct o_102f51a0_v1 *)eax);
    return 0u;
    return eax;
}

#undef CD3DXText_ctor
#undef CD3DXText_Initialize

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXText_Create((void *)(uintptr_t)(a0), (struct o_n18863 **)(uintptr_t)(a1), (struct o_10002780_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
