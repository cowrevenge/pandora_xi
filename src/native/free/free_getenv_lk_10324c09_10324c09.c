/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324c09 */
#define XI_TYPED
#include "free_getenv_lk_10324c09_10324c09.h"
#include "free_mbsnbicoll_103265f8_103265f8.h"
#include "free_wtomb_environ_10326637_10326637.h"

/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t free_getenv_lk_10324c09(void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_109f9430 == 0u)
    {
        edx = in_edx;
        goto L_10324c80;
    }
    esi = (uintptr_t)g_109b26e4;
    if (esi != 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10324c3a;
    }
    if ((uintptr_t)g_109b26ec == esi)
    {
        edx = in_edx;
        goto L_10324c80;
    }
    t1 = (XI_AT(-16) free_wtomb_environ_10326637(self, 0u, edi, in_edx, esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0u)
    {
        edx = t3;
        goto L_10324c80;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (g_109b26e4 == 0)
    {
        goto L_10324c80;
    }
    esi = (uintptr_t)g_109b26e4;
L_10324c3a:;
    if (arg1 == 0)
    {
        goto L_10324c80;
    }
    *out_edx = edx;
    t4 = fn_10317480(arg1, eax, (*out_edx), out_edx);
    t5 = (*out_edx);
    ecx = arg1;
    edx = t5;
    edi = t4;
L_10324c4b:;
    if ((*((struct o_n18972 **)esi)) == 0)
    {
        goto L_10324c80;
    }
    eax = (uintptr_t)(*((struct o_n18972 **)esi));
    *out_edx = edx;
    t6 = ((uint32_t)fn_10317480(eax, eax, (*out_edx), out_edx));
    t7 = (*out_edx);
    if (t6 <= (uint32_t)edi)
    {
        ecx = eax;
        edx = t7;
        goto L_10324c73;
    }
    ecx = eax;
    edx = t7;
    if ((*((struct o_n18972 **)esi))->a_0[(int32_t)((uint32_t)edi)] != 0x3du)
    {
        goto L_10324c73;
    }
    eax = (uintptr_t)(*((struct o_n18972 **)esi));
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = (XI_AT(-28) free_mbsnbicoll_103265f8((void *)(*out_ecx), eax, arg1, edi, eax, edx, &pnx_callee_eax, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0u)
    {
        edx = t10;
        goto L_10324c78;
    }
    ecx = t9;
    edx = t10;
L_10324c73:;
    esi = (uintptr_t)(((struct o_n18972 **)esi) + (1));
    goto L_10324c4b;
L_10324c78:;
    eax = (uintptr_t)(&(*((struct o_n18972 **)esi))->a_1[(int32_t)((uint32_t)edi)]);
L_10324c82:;
    *out_edx = edx;
    return eax;
L_10324c80:;
    eax = 0u;
    goto L_10324c82;
    return eax;
}

#undef fn_10317480

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_getenv_lk_10324c09(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) free_getenv_lk_10324c09((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
