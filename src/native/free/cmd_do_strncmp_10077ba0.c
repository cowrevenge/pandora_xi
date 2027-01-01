/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077ba0 */
#define XI_TYPED
#include "cmd_do_strncmp_10077ba0.h"

/* not converted yet: fn_10312980 */
#ifdef XI_JUDGE32
#include "fn_10312980_10312980.h"
#define fn_10312980(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10312980)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10312980(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
struct o_10024a70_8 *cmd_do_strncmp(uintptr_t self, struct o_10076ff0_v1865 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1 != 0)
    {
        goto L_10077bb3;
    }
    return 0;
L_10077bb3:;
    if (arg2 != 0)
    {
        goto L_10077bc1;
    }
    return 0;
L_10077bc1:;
    if (((int8_t)arg1->f_5) < 0)
    {
        ebx = 0u;
        goto L_10077c28;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_5;
    ecx = self;
    edx = in_edx;
    edi = (uintptr_t)arg1;
L_10077bc9:;
    if (((struct o_10077ba0_v7 *)edi)->f_4 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10077ba0_v7 *)edi)->f_4;
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = ((struct o_10077ba0_v7 *)edi)->f_0;
        t2 = ((uint32_t)fn_10312980(arg2, t1, (uint8_t)((uint32_t)eax), 0u));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = arg2;
        esi = ((struct o_10077ba0_v7 *)edi)->f_0;
    L_10077bd4:;
        if (((struct o_10077ba0_v22 *)eax)->f_0 != ((struct o_10077ba0_v22 *)esi)->f_0)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10077ba0_v22 *)eax)->f_0;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10077ba0_v22 *)eax)->f_0;
            cf = ((struct o_10077ba0_v22 *)eax)->f_0 < ((struct o_10077ba0_v22 *)esi)->f_0;
            goto L_10077bf8;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10077ba0_v22 *)eax)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10077ba0_v22 *)eax)->f_0;
        if (((uint8_t)ecx) == 0u)
        {
            goto L_10077bf4;
        }
        if (((struct o_10077ba0_v22 *)eax)->f_1 != ((struct o_10077ba0_v22 *)esi)->f_1)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10077ba0_v22 *)eax)->f_1;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10077ba0_v22 *)eax)->f_1;
            cf = ((struct o_10077ba0_v22 *)eax)->f_1 < ((struct o_10077ba0_v22 *)esi)->f_1;
            goto L_10077bf8;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10077ba0_v22 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10077ba0_v22 *)eax)->f_1;
        if (((uint8_t)ecx) != 0u)
        {
            eax = (uintptr_t)(&((struct o_10077ba0_v22 *)eax)->p_2);
            esi = (uintptr_t)(&((struct o_10077ba0_v22 *)esi)->p_2);
            goto L_10077bd4;
        }
    L_10077bf4:;
        eax = 0u;
    }
L_10077c11:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_10077c26;
    }
    if (((int8_t)((struct o_10077ba0_v7 *)edi)->f_d) >= 0)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10077ba0_v7 *)edi)->f_d;
        edi = (uintptr_t)(&((struct o_10077ba0_v7 *)edi)->p_8);
        goto L_10077bc9;
    }
    return 0;
L_10077bf8:;
    eax = ((-cf) + 1u) - cf;
    goto L_10077c11;
L_10077c26:;
    ebx = (uintptr_t)((struct o_10077ba0_v7 *)edi);
L_10077c28:;
    return ((struct o_10024a70_8 *)ebx);
}

#undef fn_10312980

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_do_strncmp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)cmd_do_strncmp((uintptr_t)(uintptr_t)(a0), (struct o_10076ff0_v1865 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
