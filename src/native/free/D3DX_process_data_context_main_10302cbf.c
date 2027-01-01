/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302cbf */
#define XI_TYPED
#include "D3DX_process_data_context_main_10302cbf.h"

/* not converted yet: D3DX_set_wraparound_pointers */
#ifdef XI_JUDGE32
#include "D3DX_set_wraparound_pointers_10302aed.h"
#define D3DX_set_wraparound_pointers(a0) (D3DX_set_wraparound_pointers)((uint32_t)(uintptr_t)(a0))
#else
extern void D3DX_set_wraparound_pointers(uintptr_t);
#endif
/* not converted yet: D3DX_set_bottom_pointers */
#ifdef XI_JUDGE32
#include "D3DX_set_bottom_pointers_10302bc1.h"
#define D3DX_set_bottom_pointers(a0) (D3DX_set_bottom_pointers)((uint32_t)(uintptr_t)(a0))
#else
extern void D3DX_set_bottom_pointers(uintptr_t);
#endif
uintptr_t D3DX_process_data_context_main(void *self, uint32_t arg4, struct o_10302cbf_2 *arg1, uint32_t *arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_100057d0_v234 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1->f_180->f_30 != 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = (uintptr_t)arg1->f_180;
        goto L_10302cf5;
    }
    ebx = (uintptr_t)arg1->f_180;
    t1 = ((struct o_10302cbf_v5 *)ebx)->a_38[(int32_t)(((struct o_10302cbf_v5 *)ebx)->a_38[2])];
    *out_eax = (uintptr_t)arg1->f_184;
    *out_edx = in_edx;
    t2 = arg1->f_184;
    t3 = XI_CALL_AT(0, (uintptr_t)t2->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10302cbf_v5 *)ebx)->a_38[2]);
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        edx = t4;
        goto L_10302dc3;
    }
    ecx = t1;
    edx = t4;
    ((struct o_10302cbf_v5 *)ebx)->a_38[5] = (uint32_t)(((struct o_10302cbf_v5 *)ebx)->a_38[5] + 1u);
    ((struct o_10302cbf_v5 *)ebx)->f_30 = (uint8_t)1u;
L_10302cf5:;
    if (((struct o_10302cbf_v19 *)ebx)->a_38[3] == 0u)
    {
        goto L_10302d45;
    }
    eax = ((struct o_10302cbf_v19 *)ebx)->a_38[3];
    if (((uint32_t)eax) == 1u)
    {
        goto L_10302d6c;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10302dc2;
    }
    t5 = ((struct o_10302cbf_v19 *)ebx)->a_38[4];
    t6 = ((struct o_10302cbf_v19 *)ebx)->a_38[(int32_t)(((struct o_10302cbf_v19 *)ebx)->a_38[2])];
    *out_edx = edx;
    XI_CALL_AT(-20, (uintptr_t)arg1->f_188->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10302cbf_v19 *)ebx)->a_38[2]);
    t7 = (uint32_t)(*out_edx);
    if (((struct o_10302cbf_v19 *)ebx)->f_34 < ((struct o_10302cbf_v19 *)ebx)->a_38[4])
    {
        eax = ((struct o_10302cbf_v19 *)ebx)->f_34;
        edx = t7;
        goto L_10302dc2;
    }
    edx = t7;
    ((struct o_10302cbf_v19 *)ebx)->a_38[3] = 0u;
    if ((*arg3) >= arg4)
    {
        eax = arg4;
        goto L_10302dc2;
    }
    ecx = (uintptr_t)arg3;
L_10302d45:;
    ((struct o_10302cbf_v19 *)ebx)->f_34 = 0u;
    t8 = arg1->f_114 - 1u;
    ((struct o_10302cbf_v19 *)ebx)->a_38[4] = t8;
    if (((struct o_10302cbf_v19 *)ebx)->a_38[5] == arg1->f_118)
    {
        eax = ((struct o_10302cbf_v19 *)ebx)->a_38[5];
        *out_esi = (uintptr_t)arg1;
        *out_edx = edx;
        (D3DX_set_bottom_pointers(esi), 0u);
        t9 = (uint32_t)(*out_edx);
        edx = t9;
    }
    ((struct o_10302cbf_v19 *)ebx)->a_38[3] = 1u;
L_10302d6c:;
    t10 = ((struct o_10302cbf_v19 *)ebx)->a_38[4];
    t11 = ((struct o_10302cbf_v19 *)ebx)->a_38[(int32_t)(((struct o_10302cbf_v19 *)ebx)->a_38[2])];
    *out_edx = edx;
    t12 = ((struct o_10302cbf_v19 *)ebx)->a_38[2];
    XI_CALL_AT(-16, (uintptr_t)arg1->f_188->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t12);
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    if (((struct o_10302cbf_v19 *)ebx)->f_34 < ((struct o_10302cbf_v19 *)ebx)->a_38[4])
    {
        eax = ((struct o_10302cbf_v19 *)ebx)->f_34;
        edx = t14;
    }
    else
    {
        eax = ((struct o_10302cbf_v19 *)ebx)->f_34;
        ecx = t13;
        edx = t14;
        esi = (uintptr_t)(&((struct o_10302cbf_v19 *)ebx)->f_34);
        if (((struct o_10302cbf_v19 *)ebx)->a_38[5] == 1u)
        {
            *out_edi = (uintptr_t)arg1;
            *out_edx = edx;
            (D3DX_set_wraparound_pointers(0u), 0u);
            t15 = (uint32_t)(*out_edx);
            edx = t15;
        }
        ((struct o_10302cbf_v19 *)ebx)->a_38[2] = (uint32_t)(((struct o_10302cbf_v19 *)ebx)->a_38[2] ^ 1u);
        ((struct o_10302cbf_v19 *)ebx)->f_30 = (uint8_t)0u;
        t16 = arg1->f_114 + 1u;
        ((struct o_100013c0_t3 *)esi)->f_0 = t16;
        t17 = arg1->f_114 + 2u;
        ((struct o_10302cbf_v19 *)ebx)->a_38[4] = t17;
        ((struct o_10302cbf_v19 *)ebx)->a_38[3] = 2u;
        eax = 2u;
    }
L_10302dc2:;
L_10302dc3:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef D3DX_set_wraparound_pointers
#undef D3DX_set_bottom_pointers

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_process_data_context_main(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) D3DX_process_data_context_main((void *)(uintptr_t)(a0), (a1), (struct o_10302cbf_2 *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
