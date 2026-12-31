/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fef20 */
#define XI_TYPED
#include "YkWndMessage_load_knock_file_101fef20.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TextInputFiles_ForwardOrExit */
#ifdef XI_JUDGE32
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#ifdef XI_STACK
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t TextInputFiles_ForwardOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_ForwardOrExit(sp, ...) (TextInputFiles_ForwardOrExit)(__VA_ARGS__)
#endif
/* not converted yet: FileMng_ResolveOrExit */
#ifdef XI_JUDGE32
#include "FileMng_ResolveOrExit_101c4af0.h"
#ifdef XI_STACK
#define FileMng_ResolveOrExit(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define FileMng_ResolveOrExit(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t FileMng_ResolveOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FileMng_ResolveOrExit(sp, ...) (FileMng_ResolveOrExit)(__VA_ARGS__)
#endif
uint32_t YkWndMessage_load_knock_file(struct o_101fef20_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_10072fd0_11 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    struct o_10072fd0_11 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (self->f_208 == ((arg1 * 8u) + arg2) + 0x159eu)
    {
        eax = self->f_208;
        goto L_101feff5;
    }
    eax = self->f_208;
    t1 = ((arg1 * 8u) + arg2) + 0x159eu;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = g_10662dcc;
    t3 = ((struct o_10072fd0_11 *)FileMng_ResolveOrExit(-20, 0x0u, t2, t1, eax, edx, in_esi, out_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (self->f_204 == (uintptr_t)t3)
    {
        ecx = t4;
        edx = t5;
        ebx = t3;
        edi = t1;
    }
    else
    {
        ecx = t4;
        edx = t5;
        ebx = t3;
        edi = t1;
        if (self->f_200 != 0u)
        {
            eax = self->f_200;
            *out_eax = (XI_AT(-20) operator_delete(eax, out_eax, out_ecx));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            self->f_200 = 0u;
            ecx = t6;
            edx = t7;
        }
    }
    t8 = self->f_200;
    self->f_204 = (uintptr_t)ebx;
    if (t8 == 0u)
    {
        eax = t8;
        *out_eax = (uint32_t)eax;
        t9 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM((uintptr_t)ebx), out_eax, out_ecx, out_edx));
        self->f_200 = t9;
    }
    t10 = self->f_204;
    t11 = self->f_200;
    *out_ebx = (uintptr_t)ebx;
    *out_eax = t11;
    *out_edx = t10;
    t12 = g_10662dcc;
    t13 = TextInputFiles_ForwardOrExit(-32, 0x0u, t12, 0u, edi, t11, t10, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((int32_t)t13) >= 0)
    {
        eax = t13;
        goto L_101fefef;
    }
    ecx = t14;
    edx = t15;
    if (self->f_200 == 0u)
    {
        eax = self->f_200;
    }
    else
    {
        eax = self->f_200;
        *out_eax = eax;
        t16 = (uint32_t)(XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        self->f_200 = 0u;
        eax = t16;
    }
    self->f_204 = 0u;
    self->f_208 = 0xffffffffu;
    *out_ebx = in_ebx;
    return ((uint32_t)eax) & 0xffffff00u;
L_101fefef:;
    self->f_208 = edi;
L_101feff5:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef TextInputFiles_ForwardOrExit
#undef FileMng_ResolveOrExit

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_load_knock_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) YkWndMessage_load_knock_file((struct o_101fef20_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
