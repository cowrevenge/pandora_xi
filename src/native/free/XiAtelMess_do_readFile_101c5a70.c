/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5a70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelMess_do_readFile_101c5a70.h"
#include "XiFileManager_readFile_101c46d0.h"

uintptr_t XiAtelMess_do_readFile(uint32_t pnx_entry, struct o_101c5a70_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_101c5a70_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5a83;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5a85;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5a8a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5a95;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5a9a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5aa2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5aac;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5ab0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5ab5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5abd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5abf;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5ad8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5add;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5ae7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5b01;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c5b13;
        default:
            break;
    }
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = 0u;
        goto L_101c5aa2;
    }
    eax = self->f_8;
E_101c5a83:;
    ecx = (uintptr_t)self->f_0;
    edx = 0u;
L_101c5a85:;
E_101c5a85:;
    if (((struct o_100013c0_t3 *)ecx)->f_0 == 0u)
    {
        goto L_101c5a9a;
    }
E_101c5a8a:;
    if (((struct o_100030c0_v5 *)ecx)->f_8 != arg2)
    {
        goto L_101c5a9a;
    }
E_101c5a95:;
    if (((struct o_100057d0_v234 *)ecx)->f_c == arg3)
    {
        goto L_101c5add;
    }
L_101c5a9a:;
E_101c5a9a:;
    if (((uint32_t)edx + 1u) < (uint32_t)eax)
    {
        ecx = (uint32_t)ecx + 0x10u;
        edx = (uint32_t)edx + 1u;
        goto L_101c5a85;
    }
    edx = (uint32_t)edx + 1u;
L_101c5aa2:;
E_101c5aa2:;
    if (eax == 0)
    {
        esi = 0u;
    }
    else
    {
    E_101c5aac:;
        ecx = (uintptr_t)self->f_0;
        edx = (uintptr_t)self->f_0;
        esi = 0u;
    L_101c5ab0:;
    E_101c5ab0:;
        if (((struct o_100013c0_t3 *)ecx)->f_0 == 0u)
        {
            goto L_101c5abf;
        }
    E_101c5ab5:;
        if (((uint32_t)esi + 1u) < (uint32_t)eax)
        {
            ecx = (uint32_t)ecx + 0x10u;
            esi = (uint32_t)esi + 1u;
            goto L_101c5ab0;
        }
        esi = (uint32_t)esi + 1u;
    E_101c5abd:;
    }
L_101c5ad8:;
E_101c5ad8:;
    if (esi != self->f_8)
    {
        goto L_101c5ae7;
    }
L_101c5add:;
E_101c5add:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0xffffffffu;
L_101c5abf:;
E_101c5abf:;
    ((struct o_101c5a70_v100 *)edx)->a_4[(int32_t)((uint32_t)esi)].f_0 = arg1;
    *(uintptr_t *)((unsigned char *)(self->f_0) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)esi)) * XI_BY(16, 32)) = arg2;
    *(uintptr_t *)((unsigned char *)(self->f_0) + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)esi)) * XI_BY(16, 32)) = arg3;
    eax = (uint32_t)esi << 4u;
    edx = arg2;
    goto L_101c5ad8;
L_101c5ae7:;
E_101c5ae7:;
    t1 = self->f_4;
    *out_ebx = arg1;
    *out_eax = t1;
    *out_edx = arg2;
    {
        *out_ecx = g_10662dcc;
        t2 = (uint32_t)(XI_AT(-36) XiFileManager_readFile((*out_eax), t1, arg1, out_ecx, out_edx, arg3, arg2));
    }
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        goto L_101c5b13;
    }
    eax = t2;
    edx = t3;
E_101c5b01:;
    *(struct o_1000d080_v0 **)((unsigned char *)(self->f_0) + ((int32_t)((uint32_t)esi)) * XI_BY(16, 32)) = (struct o_1000d080_v0 *)eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0xffffffffu;
L_101c5b13:;
E_101c5b13:;
    *(struct o_1000d080_v0 **)((unsigned char *)(self->f_0) + ((int32_t)((uint32_t)esi)) * XI_BY(16, 32)) = (struct o_1000d080_v0 *)(intptr_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)esi << 4u;
    return esi;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_do_readFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) XiAtelMess_do_readFile(((a0) == 0x101c5a83u ? 1u : (a0) == 0x101c5a85u ? 2u : (a0) == 0x101c5a8au ? 3u : (a0) == 0x101c5a95u ? 4u : (a0) == 0x101c5a9au ? 5u : (a0) == 0x101c5aa2u ? 6u : (a0) == 0x101c5aacu ? 7u : (a0) == 0x101c5ab0u ? 8u : (a0) == 0x101c5ab5u ? 9u : (a0) == 0x101c5abdu ? 10u : (a0) == 0x101c5abfu ? 11u : (a0) == 0x101c5ad8u ? 12u : (a0) == 0x101c5addu ? 13u : (a0) == 0x101c5ae7u ? 14u : (a0) == 0x101c5b01u ? 15u : (a0) == 0x101c5b13u ? 16u : 0u), (struct o_101c5a70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101c5a70_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
