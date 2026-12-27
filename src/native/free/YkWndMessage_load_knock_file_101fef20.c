/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fef20 */
#define XI_TYPED
#include "YkWndMessage_load_knock_file_101fef20.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TextInputFiles_ForwardOrExit */
#ifdef XI_JUDGE32
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#define TextInputFiles_ForwardOrExit(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t TextInputFiles_ForwardOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
/* not converted yet: FileMng_ResolveOrExit */
#ifdef XI_JUDGE32
#include "FileMng_ResolveOrExit_101c4af0.h"
#define FileMng_ResolveOrExit(a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
extern uintptr_t FileMng_ResolveOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
uint32_t YkWndMessage_load_knock_file(struct o_101fef20_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10015f50_v0 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_10015f50_v0 *t2;
    uintptr_t t3;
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
    t3 = FileMng_ResolveOrExit(0x0u, (uintptr_t)t2, t1, eax, edx, in_esi, out_ecx, (uintptr_t)out_edx, &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = *out_edx;
    if (self->f_204 == t3)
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
            *out_eax = operator_delete(eax, out_eax, out_ecx);
            t6 = (uint32_t)(*out_ecx);
            t7 = *out_edx;
            self->f_200 = 0u;
            ecx = t6;
            edx = t7;
        }
    }
    t8 = self->f_200;
    self->f_204 = ebx;
    if (t8 == 0u)
    {
        eax = t8;
        *out_eax = (uint32_t)eax;
        t9 = (uint32_t)Allocator_Generic(XI_ROOM(ebx), out_eax, out_ecx, out_edx);
        self->f_200 = t9;
    }
    t10 = self->f_204;
    t11 = self->f_200;
    *out_ebx = ebx;
    *out_eax = t11;
    *out_edx = t10;
    t12 = g_10662dcc;
    t13 = TextInputFiles_ForwardOrExit(0x0u, (uintptr_t)t12, edi, t11, t10, 0u, in_esi, out_eax, out_ecx, (uintptr_t)out_edx, &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = *out_edx;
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
        t16 = (uint32_t)operator_delete(eax, out_eax, out_ecx);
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_load_knock_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YkWndMessage_load_knock_file((struct o_101fef20_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
