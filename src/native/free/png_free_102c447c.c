/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c447c */
#define XI_TYPED
#include "png_free_102c447c.h"

/* not converted yet: png_free_default */
#ifdef XI_JUDGE32
#include "png_free_default_102c44a6.h"
#ifdef XI_STACK
#define png_free_default(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(png_free_default)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define png_free_default(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(png_free_default)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t png_free_default(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_free_default(sp, ...) (png_free_default)(__VA_ARGS__)
#endif
uintptr_t png_free(uint32_t pnx_entry, struct o_102c447c_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_edx = (*out_edx);
            goto E_102c4484;
        case 2:
            eax = in_eax;
            in_edx = (*out_edx);
            goto E_102c448b;
        case 3:
            eax = in_eax;
            in_edx = (*out_edx);
            goto E_102c449a;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            goto E_102c449c;
        case 5:
            eax = in_eax;
            in_edx = (*out_edx);
            goto E_102c449e;
        case 6:
            eax = in_eax;
            edx = (*out_edx);
            goto E_102c44a3;
        case 7:
            eax = in_eax;
            edx = (*out_edx);
            goto E_102c44a5;
        default:
            break;
    }
E_102c447c:;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
    E_102c4484:;
        if (arg2 == 0)
        {
            edx = in_edx;
        }
        else
        {
        E_102c448b:;
            if (arg1->f_24c == 0u)
            {
                eax = arg1->f_24c;
            E_102c449e:;
                png_free_default(-12, (uintptr_t)arg1, arg2, in_eax, in_edx, (uintptr_t)arg1, in_eax, (uintptr_t)arg1, in_edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
                t2 = (*out_edx);
                edx = t2;
            }
            else
            {
                eax = arg1->f_24c;
            E_102c449a:;
                *out_edx = in_edx;
                XI_CALL_AT(-8, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
                t1 = (*out_edx);
                edx = t1;
            E_102c449c:;
            }
        E_102c44a3:;
        }
    }
E_102c44a5:;
    *out_edx = edx;
    return eax;
}

#undef png_free_default

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_free(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) png_free(((a0) == 0x102c4484u ? 1u : (a0) == 0x102c448bu ? 2u : (a0) == 0x102c449au ? 3u : (a0) == 0x102c449cu ? 4u : (a0) == 0x102c449eu ? 5u : (a0) == 0x102c44a3u ? 6u : (a0) == 0x102c44a5u ? 7u : 0u), (struct o_102c447c_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
