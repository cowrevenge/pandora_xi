/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063090 */
#define XI_TYPED
#include "OnDeleteCasterSubF_vector_deleting_dtor_10063090.h"

/* not converted yet: free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600 */
#ifdef XI_JUDGE32
#include "free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600_10062600.h"
#ifdef XI_STACK
#define free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(sp, a0, a1, a3, a4) (free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(sp, a0, a1, a3, a4) (free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(sp, ...) (free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600)(__VA_ARGS__)
#endif
uintptr_t OnDeleteCasterSubF_vector_deleting_dtor(void *self, uint32_t flag, uintptr_t eax, uintptr_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t esi = 0u;
    esi = (uintptr_t)(((struct o_10063090_v1 *)((unsigned char *)self - XI_BY(52, 76))));
    uint8_t bl = (uint8_t)(flag & 0xFF);
    if (bl & 2)
    {
        uintptr_t eax = ((struct o_n16748 *)((unsigned char *)((struct o_10063090_v1 *)esi) - XI_BY(4, 8)))->f_0;
        uintptr_t ebp = (uintptr_t)(((struct o_n16748 *)((unsigned char *)((struct o_10063090_v1 *)esi) - XI_BY(4, 8))));
        uint32_t ecx_val = (uint32_t)eax * 15u;
        uintptr_t loop_esi = (uintptr_t)(&((struct o_10063090_v1 *)esi)->a_0[(int32_t)ecx_val]);
        eax--;
        if (((int32_t)eax) >= 0)
        {
            uint32_t edi = (uint32_t)eax + 1u;
            loop_esi = (uint32_t)loop_esi - (0x78u);
            while (edi != 0)
            {
                (free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(-4, loop_esi, 0, &pnx_callee_eax, out_edx), pnx_callee_eax);
                edi--;
                if (edi == 0)
                {
                    break;
                }
                loop_esi = (uint32_t)loop_esi - (0x78u);
            }
        }
        if (bl & 1)
        {
            XI_CALL_AT(0, (uintptr_t)c_1002c8e0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
        }
        *out_edx = (*out_edx);
        return ebp;
    }
    else
    {
        (free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(-4, (uintptr_t)((struct o_10063090_v1 *)esi), 0, &pnx_callee_eax, out_edx), pnx_callee_eax);
        if (bl & 1)
        {
            XI_CALL_AT(0, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10063090_v1 *)esi));
        }
        return (uintptr_t)((struct o_10063090_v1 *)esi);
    }
    return eax;
}

#undef free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCasterSubF_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) OnDeleteCasterSubF_vector_deleting_dtor((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9))))
