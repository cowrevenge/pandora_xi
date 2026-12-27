/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eea16 */
#define XI_TYPED
#include "D3DX_skip_variable_102eea16.h"

uintptr_t D3DX_skip_variable(void *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint8_t *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint8_t *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_102edf75_v13 *t19;
    uint8_t *t2;
    uintptr_t t20;
    struct o_102eea16_3 *t3;
    struct o_102edf75_v13 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint8_t *t9;
    t1 = ((struct o_102eea16_3 *)arg_0x4)->f_14->f_4;
    t2 = ((struct o_102eea16_3 *)arg_0x4)->f_14->f_0;
    t3 = ((struct o_102eea16_3 *)arg_0x4);
    t4 = ((struct o_102eea16_3 *)arg_0x4)->f_14;
    t5 = ((struct o_102eea16_3 *)arg_0x4)->f_14->f_4;
    arg_0x4 = t1;
    if (t5 != 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = t2;
        esi = (uintptr_t)t3;
        edi = (uintptr_t)t4;
        goto L_102eea40;
    }
    eax = t1;
    esi = (uintptr_t)t3;
    edi = (uintptr_t)t4;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = XI_CALL_AT(0, (uintptr_t)((struct o_102edf75_v13 *)edi)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        goto L_102eea5a;
    }
    ecx = esi;
    edx = t7;
    t8 = ((struct o_102edf75_v13 *)edi)->f_4;
    t9 = ((struct o_102edf75_v13 *)edi)->f_0;
    arg_0x4 = t8;
    ebx = t9;
L_102eea40:;
    arg_0x4 = (uint32_t)((uint32_t)arg_0x4 - 1u);
    t10 = (*ebx) << 8u;
    if (((uint32_t)arg_0x4) != 0u)
    {
        ebx = ebx + (1);
        loc_8 = t10;
        goto L_102eea66;
    }
    eax = t10;
    loc_8 = t10;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = XI_CALL_AT(-24, (uintptr_t)((struct o_102edf75_v44 *)edi)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t12 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        edx = t12;
        goto L_102eea5e;
    }
    eax = t11;
L_102eea5a:;
    eax = (uint32_t)eax & 0xffffff00u;
L_102eeaad:;
    return (uint32_t)eax;
L_102eea5e:;
    t13 = ((struct o_102edf75_v44 *)edi)->f_4;
    t14 = ((struct o_102edf75_v44 *)edi)->f_0;
    arg_0x4 = t13;
    ebx = t14;
L_102eea66:;
    t15 = loc_8 + (*ebx);
    ((struct o_102eea16_v47 *)esi)->f_0->f_14 = 0x5au;
    t16 = ((struct o_102eea16_v47 *)esi)->f_178;
    ((struct o_102eea16_v47 *)esi)->f_0->f_18 = t16;
    ((struct o_102eea16_v47 *)esi)->f_0->f_1c = t15;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)((struct o_102eea16_v47 *)esi)->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t15);
    t17 = (*out_edx);
    t18 = arg_0x4;
    ((struct o_102edf75_v44 *)edi)->f_0 = ebx + (1);
    ((struct o_102edf75_v44 *)edi)->f_4 = (uint32_t)((uint32_t)t18 - 1u);
    *out_eax = (uintptr_t)((struct o_102eea16_v47 *)esi)->f_14;
    t19 = ((struct o_102eea16_v47 *)esi)->f_14;
    t20 = XI_CALL_AT(-28, (uintptr_t)t19->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)t15 - 2u))));
    eax = ((uint32_t)t20 & 0xffffff00u) | 1u;
    goto L_102eeaad;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_skip_variable(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) D3DX_skip_variable((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
