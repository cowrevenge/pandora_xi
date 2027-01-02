/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018dfd0 */
#define XI_TYPED
#include "TextInputFiles_Validate64NamesOrClear_1018dfd0.h"
#include "fn_1031471e_1031471e.h"

uint32_t TextInputFiles_Validate64NamesOrClear(void *self, uint32_t in_df, uint32_t in_edx, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;
    if (arg_0x4 != 0u)
    {
        edx = in_edx;
        ebp = arg_0x8;
        goto L_1018e08a;
    }
    eax = arg_0x4;
    ebp = arg_0x8;
    arg_0x4 = 0u;
    arg_0x8 = 0xffffffe9u - (uint32_t)ebp;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = ebp + 0x17u;
    edi = 0xffffffe9u - (uint32_t)ebp;
L_1018dffa:;
    if (((int32_t)arg_0x4) >= 64)
    {
        goto L_1018e066;
    }
    esi = 0u;
L_1018e003:;
    if ((*(uint8_t *)((unsigned char *)((struct o_1018dfd0_v10 *)ebx) - 15 + ((int32_t)((uint32_t)esi)))) == 0u)
    {
        goto L_1018e032;
    }
    eax = (eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_1018dfd0_v10 *)ebx) - 15 + ((int32_t)((uint32_t)esi))));
    *out_edx = edx;
    t1 = (uint32_t)(XI_AT(-24) fn_1031471e((void *)ecx, (uint32_t)((int8_t)eax), (*out_edx), out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        edx = t3;
        goto L_1018e08a;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)((uint32_t)esi + 1u)) < 15)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1018e003;
    }
    t4 = arg_0x4;
    ((struct o_1018dfd0_v10 *)ebx)->f_0 = (uint8_t)0u;
    arg_0x4 = t4 + 1u;
    ecx = t4 + 1u;
    ebx = (uintptr_t)((((struct o_1018dfd0_v10 *)ebx) + (1)));
    goto L_1018dffa;
L_1018e032:;
    edi = (((uint32_t)(ebp + (uintptr_t)((struct o_1018dfd0_v10 *)ebx)) + ((uint32_t)edi)) + (uint32_t)esi) + 8u;
    eax = 0u;
    ecx = (0xfu - (uint32_t)esi) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (0xfu - (uint32_t)esi) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t5 = arg_0x4;
    t6 = (uint32_t)arg_0x8;
    ((struct o_1018dfd0_v10 *)ebx)->f_0 = (uint8_t)0u;
    arg_0x4 = t5 + 1u;
    ecx = t5 + 1u;
    edx = 0xfu - (uint32_t)esi;
    ebx = (uintptr_t)((((struct o_1018dfd0_v10 *)ebx) + (1)));
    edi = t6;
    goto L_1018dffa;
L_1018e066:;
    edx = 0u;
    esi = ebp + 8u;
L_1018e06b:;
    edi = (uintptr_t)((struct x_menu_conf1 *)esi);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        goto L_1018e082;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    if (((int32_t)(edx + 1u)) < 64)
    {
        edx = edx + 1u;
        esi = (uintptr_t)(&((struct x_menu_conf1 *)esi)->p_14);
        goto L_1018e06b;
    }
    edx = edx + 1u;
L_1018e082:;
    ((struct o_1018dfd0_5 *)ebp)->f_4 = edx;
    *out_edx = edx;
    return eax;
L_1018e08a:;
    edi = (uintptr_t)(&((struct o_1000d400_0 *)ebp)->p_8);
    eax = 0u;
    ecx = 0x140u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1000d400_0 *)ebp)->f_4 = eax;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_Validate64NamesOrClear(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) TextInputFiles_Validate64NamesOrClear((void *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
