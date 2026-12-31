/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10041f40 */
#define XI_TYPED
#include "CMoDamValueProgElem_Construct_10041f40.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

/* not converted yet: CMoElem_Constructor */
#ifdef XI_JUDGE32
#include "CMoElem_Constructor_10044890.h"
#ifdef XI_STACK
#define CMoElem_Constructor(sp, a0, a1, a3, a4, a5, a6) (CMoElem_Constructor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CMoElem_Constructor(sp, a0, a1, a3, a4, a5, a6) (CMoElem_Constructor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CMoElem_Constructor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoElem_Constructor(sp, ...) (CMoElem_Constructor)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t CMoDamValueProgElem_Construct(struct o_10041f40_0 *self, struct o_10041f40_1 *arg1, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10041f40_v21 *ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    (CMoElem_Constructor(-16, (uintptr_t)self, in_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    self->f_0 = (struct o_10037ac0_v73 *)c_1032ade8;
    self->f_176 = (uint16_t)0x1a8u;
    self->f_198 = (uint8_t)0u;
    if (arg1 == 0)
    {
        edx = t1;
        goto L_10041fd2;
    }
    edx = t1;
    if (arg1->f_64 == 0)
    {
        goto L_10041fd2;
    }
    ecx = (uintptr_t)arg1->f_64;
    t2 = CYyObject_IsKindOf((uintptr_t *)ecx, (uintptr_t)(&g_1032b7f8), edx, &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        edx = t3;
        goto L_10041fd2;
    }
    edx = t3;
    if ((*arg1->f_64->f_80)->f_20 != 0x7673696du)
    {
        ebx = arg1->f_64;
        goto L_10041fb1;
    }
    ebx = arg1->f_64;
    self->f_198 = (uint8_t)0x3au;
    self->f_199 = (uint8_t)0u;
    t4 = ebx->f_a4;
    self->f_194 = t4;
    *out_edx = t4;
    return (uintptr_t)self;
L_10041fb1:;
    t5 = ebx->f_a8;
    ((uint32_t)fn_10312031(-28, 0x0u, (*out_ecx), (uintptr_t)(&self->f_198), (uintptr_t)(&g_10352ff0), t5, in_edi, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->f_198), (uintptr_t)(&g_10352ff0), t5, in_edi, in_esi));
    t6 = ebx->f_a4;
    self->f_194 = t6;
    edx = t6;
L_10041fd2:;
    *out_edx = edx;
    return (uintptr_t)self;
    return 0u;
}

#undef CMoElem_Constructor
#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDamValueProgElem_Construct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoDamValueProgElem_Construct((struct o_10041f40_0 *)(uintptr_t)(a0), (struct o_10041f40_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
