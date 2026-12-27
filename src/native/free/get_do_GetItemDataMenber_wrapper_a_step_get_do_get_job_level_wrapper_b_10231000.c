/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231000 */
#define XI_TYPED
#include "get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b_10231000.h"

/* not converted yet: get_do_get_job_level_wrapper_b */
#ifdef XI_JUDGE32
#include "get_do_get_job_level_wrapper_b_10230f60.h"
#ifdef XI_STACK
#define get_do_get_job_level_wrapper_b(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(get_do_get_job_level_wrapper_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define get_do_get_job_level_wrapper_b(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(get_do_get_job_level_wrapper_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t get_do_get_job_level_wrapper_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define get_do_get_job_level_wrapper_b(sp, ...) (get_do_get_job_level_wrapper_b)(__VA_ARGS__)
#endif
uint32_t get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b(uintptr_t self, struct o_10231000_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1 != 0)
    {
        goto L_10231016;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_10231016:;
    if (arg1->f_0 == 0u)
    {
        eax = in_eax;
        loc_4 = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
    }
    else
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        esi = (uintptr_t)(&arg1->p_4);
        edi = 0u;
        loc_4 = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
    L_10231023:;
        if (((struct o_10231000_v7 *)esi)->f_0 == 0xe000u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10231000_v7 *)esi)->f_0;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10231000_v7 *)esi)->f_0;
            if (((uint16_t)eax) != 0u)
            {
                *out_edx = edx;
                t1 = get_do_get_job_level_wrapper_b(-16, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&((struct o_10231000_v7 *)esi)->p_4), eax, edi, edx, (uintptr_t)((struct o_10231000_v7 *)esi), out_ecx, out_edx);
                t2 = (*out_edx);
                if (((uint8_t)t1) == 0u)
                {
                    eax = t1;
                    edx = t2;
                }
                else
                {
                    edx = t2;
                    t3 = ((struct o_10231000_v7 *)esi)->f_0;
                    ((uint16_t *)arg2)[(uint8_t)loc_4] = (uint16_t)((uint16_t)t3);
                    eax = ((uint32_t)arg2 & 0xffffff00u) | ((uint8_t)(((uint8_t)loc_4) + 1u));
                    edx = ((uint32_t)edx & 0xffff0000u) | t3;
                    loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)loc_4) + 1u));
                }
            }
        }
        if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_0))
        {
            ecx = arg1->f_0;
            esi = (uintptr_t)((((struct o_10231000_v7 *)esi) + (1)));
            edi = edi + 1u;
            goto L_10231023;
        }
    }
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)loc_4);
    return (uint32_t)eax;
}

#undef get_do_get_job_level_wrapper_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b((uintptr_t)(uintptr_t)(a0), (struct o_10231000_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
