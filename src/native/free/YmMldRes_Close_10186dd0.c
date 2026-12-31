/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186dd0 */
#define XI_TYPED
#include "YmMldRes_Close_10186dd0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: XiArea_dtor */
#ifdef XI_JUDGE32
#include "XiArea_dtor_10187470.h"
#ifdef XI_STACK
#define XiArea_dtor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiArea_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiArea_dtor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiArea_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiArea_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiArea_dtor(sp, ...) (XiArea_dtor)(__VA_ARGS__)
#endif
uintptr_t YmMldRes_Close(void *self, struct o_10186dd0_1 *arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    struct x_XiDateTime *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    struct x_XiDateTime *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1->a_0[0].f_0 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((int32_t)arg1->a_0[0].f_68) <= 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            edx = in_edx;
            ebx = 0u;
        L_10186de5:;
            t1 = (uintptr_t)arg1->a_0[0].f_6c[(int32_t)ebx];
            *out_ecx = t1;
            *out_edx = edx;
            t2 = (uintptr_t)arg1->a_0[0].f_6c;
            t3 = (XiZone_FindSubArea(t1, out_eax, out_ecx, out_edx), ((struct x_XiDateTime *)(*out_eax)));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            if ((uintptr_t)t3 == g_1065cb04)
            {
                ecx = t4;
                edx = t5;
            }
            else
            {
                eax = g_1065cb04;
                ecx = t4;
                edx = t5;
                edi = t3;
                if (edi != 0)
                {
                    *out_edi = (uintptr_t)edi;
                    *out_eax = eax;
                    t6 = ((uint32_t)XiArea_dtor(-16, (uintptr_t)edi, edx, 0u, out_edx, &pnx_callee_esi));
                    t7 = (*out_ecx);
                    t8 = (*out_edx);
                    *out_ecx = t7;
                    *out_edx = t8;
                    *out_eax = XI_CALL_AT(-12, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    ecx = t9;
                    edx = t10;
                }
            }
            if (((int32_t)(ebx + 1u)) < ((int32_t)arg1->a_0[0].f_68))
            {
                ebx = ebx + 1u;
                goto L_10186de5;
            }
        }
        if (arg1->a_0[0].f_6c == 0)
        {
            eax = (uintptr_t)arg1->a_0[0].f_6c;
        }
        else
        {
            eax = (uintptr_t)arg1->a_0[0].f_6c;
            *out_eax = eax;
            t11 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
            arg1->a_0[0].f_6c = 0;
            arg1->a_0[0].f_68 = 0u;
            arg1->a_0[0].f_70 = 0u;
            eax = t11;
        }
    }
    *out_edi = in_edi;
    return eax;
}

#undef XiArea_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMldRes_Close(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) YmMldRes_Close((void *)(uintptr_t)(a0), (struct o_10186dd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
