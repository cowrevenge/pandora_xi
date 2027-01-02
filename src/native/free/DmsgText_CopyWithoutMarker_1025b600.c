/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b600 */
#define XI_TYPED
#include "DmsgText_CopyWithoutMarker_1025b600.h"
#include "char_is_double_byte_lead_1011da80.h"

uintptr_t DmsgText_CopyWithoutMarker(uintptr_t arg4, uint8_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    if (arg4 == 0)
    {
        goto L_1025b68e;
    }
    eax = 0u;
    edx = in_edx;
    ebx = 0u;
    loc_4 = 0u;
L_1025b619:;
    if ((*(uint8_t *)((unsigned char *)((struct o_1010cb40_v21 *)eax) + ((int32_t)((uint32_t)arg3)))) != 0x15u)
    {
        ecx = ((uint32_t)arg3 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_1010cb40_v21 *)eax) + ((int32_t)((uint32_t)arg3))));
        esi = (uintptr_t)(((struct o_1010cb40_v21 *)eax) + ((int32_t)((uint32_t)arg3)));
        goto L_1025b62f;
    }
    loc_4 = (uintptr_t)((((struct o_1010cb40_v21 *)eax) + (1)));
    eax = (uintptr_t)((((struct o_1010cb40_v21 *)eax) + (1)));
L_1025b66c:;
    if ((uint32_t)eax < (uint32_t)arg4)
    {
        goto L_1025b619;
    }
    arg1[(int32_t)((uint32_t)ebx)] = (uint8_t)0u;
    *out_edx = edx;
    return ebx;
L_1025b62f:;
    *out_eax = (uintptr_t)((struct o_1010cb40_v21 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t1 = (char_is_double_byte_lead(esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    if (arg2 == 0)
    {
        eax = t1;
        goto L_1025b647;
    }
    eax = t1;
    if (((uint32_t)eax + (uint32_t)ebx) >= (uint32_t)arg2)
    {
        edx = (uint32_t)eax + (uint32_t)ebx;
        goto L_1025b67e;
    }
L_1025b647:;
    edi = (uintptr_t)(&arg1[(int32_t)((uint32_t)ebx)]);
    ecx = (uint32_t)eax >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)eax & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    arg1[((int32_t)((uint32_t)eax) + (int32_t)((uint32_t)ebx))] = (uint8_t)0u;
    edx = eax;
    ebx = (uint32_t)eax + (uint32_t)ebx;
    t2 = eax;
    eax = (uint32_t)loc_4 + (uint32_t)t2;
    loc_4 = (uint32_t)loc_4 + (uint32_t)t2;
    goto L_1025b66c;
L_1025b67e:;
    arg1[(int32_t)((uint32_t)ebx)] = (uint8_t)0u;
    arg1[(int32_t)((uint32_t)ebx)] = (uint8_t)0u;
    *out_edx = (uint32_t)edx;
    return ebx;
L_1025b68e:;
    *arg1 = (uint8_t)0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_CopyWithoutMarker(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)DmsgText_CopyWithoutMarker((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
