/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a2f0 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a_1025a2f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "ptr_is_null_wrapper_1025a200.h"
#include "text_is_vowel_102589b0.h"

/* not converted yet: TextInputFiles_AssignCStr */
#ifdef XI_JUDGE32
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#ifdef XI_STACK
#define TextInputFiles_AssignCStr(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(TextInputFiles_AssignCStr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define TextInputFiles_AssignCStr(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(TextInputFiles_AssignCStr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TextInputFiles_AssignCStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_AssignCStr(sp, ...) (TextInputFiles_AssignCStr)(__VA_ARGS__)
#endif
void XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(struct o_10259340_1 *self, uintptr_t arg1, struct o_101540a0_v174 *arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1025a2f0_v18 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((int32_t)arg3) >= 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = arg3;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = text_is_vowel((void *)((struct o_10259340_1 *)(*out_ecx)), (struct o_102589b0_1 *)arg2, (*out_edx), out_ecx, out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
    }
    *out_eax = eax;
    t4 = ((struct o_1025a2f0_v18 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x24u), out_eax, out_ecx, out_edx)));
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
        goto L_1025a364;
    }
    edx = t5;
    esi = (uintptr_t)t4;
    ((struct o_1025a2f0_v18 *)esi)->f_4 = 0u;
    ((struct o_1025a2f0_v18 *)esi)->f_8 = 3u;
    ((struct o_1025a2f0_v18 *)esi)->f_0 = (uintptr_t)c_1033cecc;
    ((struct o_1025a2f0_v18 *)esi)->f_c = arg1;
    ((struct o_1025a2f0_v18 *)esi)->f_10 = edi;
    *out_eax = arg1;
    *out_edx = edx;
    t6 = TextInputFiles_AssignCStr(-24, (uintptr_t)(&((struct o_1025a2f0_v18 *)esi)->f_14), (uintptr_t)arg2, 0u, edx, out_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    ((struct o_1025a2f0_v18 *)esi)->f_20 = 0u;
    ((struct o_1025a2f0_v18 *)esi)->f_0 = (uintptr_t)c_1033ced0;
    ((XI_AT(-24) ptr_is_null_wrapper(0u, self, (struct o_100141c0_0 *)((struct o_1025a2f0_v18 *)esi), (struct o_1025a200_3 *)eax, edi, edx, (uintptr_t)((struct o_1025a2f0_v18 *)esi), edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    return;
L_1025a364:;
    ((XI_AT(-24) ptr_is_null_wrapper(0u, self, 0, (struct o_1025a200_3 *)eax, edi, edx, esi, edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    return;
}

#undef TextInputFiles_AssignCStr

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a((struct o_10259340_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101540a0_v174 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
