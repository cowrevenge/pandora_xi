/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063040 */
#define XI_TYPED
#include "OnDeleteCasterSubE_vector_deleting_dtor_10063040.h"

/* not converted yet: OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster */
#ifdef XI_JUDGE32
#include "OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster_10062460.h"
#ifdef XI_STACK
#define OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster(sp, a0, a1, a3, a4) (OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster(sp, a0, a1, a3, a4) (OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster(sp, ...) (OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster)(__VA_ARGS__)
#endif
uintptr_t OnDeleteCasterSubE_vector_deleting_dtor(void *self, uintptr_t eax, uintptr_t ebp, uint32_t ecx, uint32_t edi, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t esi = 0u;
    esi = (uintptr_t)(((struct o_10063040_v2 *)((unsigned char *)self - XI_BY(52, 76))));
    uint32_t bl = arg_0x4;
    if (bl & 2)
    {
        uintptr_t eax = ((struct o_n16748 *)((unsigned char *)((struct o_10063040_v2 *)esi) - XI_BY(4, 8)))->f_0;
        uintptr_t ebp = (uintptr_t)(((struct o_n16748 *)((unsigned char *)((struct o_10063040_v2 *)esi) - XI_BY(4, 8))));
        uint32_t ecx = (uint32_t)eax + ((uint32_t)eax * 2u);
        ecx = ecx + (ecx * 4u);
        uintptr_t cur_esi = (uintptr_t)(&((struct o_10063040_v2 *)esi)->a_0[(int32_t)ecx]);
        eax--;
        if (((int32_t)eax) >= 0)
        {
            uint32_t edi = (uint32_t)eax + 1u;
            cur_esi = (uint32_t)cur_esi - (0x78u);
            do
            {
                (OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster(-4, cur_esi, 0, &pnx_callee_eax, &pnx_callee_edx), 0u);
                edi--;
                if (edi == 0)
                {
                    break;
                }
                cur_esi = (uint32_t)cur_esi - (0x78u);
            }
            while (1);
        }
        if (bl & 1)
        {
            XI_CALL_AT(0, (uintptr_t)c_1002c8e0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
        }
        return ebp;
    }
    else
    {
        (OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster(-4, (uintptr_t)((struct o_10063040_v2 *)esi), 0, &pnx_callee_eax, &pnx_callee_edx), 0u);
        if (bl & 1)
        {
            XI_CALL_AT(0, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10063040_v2 *)esi));
        }
        return (uintptr_t)((struct o_10063040_v2 *)esi);
    }
    return eax;
}

#undef OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCasterSubE_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) OnDeleteCasterSubE_vector_deleting_dtor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a6))))
