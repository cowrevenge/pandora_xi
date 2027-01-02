/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326d5d */
#define XI_TYPED
#include "copy_environ_10326d5d.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_strdup_103178c5_103178c5.h"

uintptr_t copy_environ(uint32_t pnx_entry, struct o_1029b4b0_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10003710_t3 *machine_ebx, struct o_10001520_v178 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1031343f_v5 *t1;
    struct o_10001520_v178 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10326d68;
        case 2:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10326d6c;
        case 3:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10326d74;
        case 4:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10326d7e;
        case 5:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10326d97;
        case 6:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10326d9f;
        case 7:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10326da3;
        case 8:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10326da7;
        case 9:
            eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_10326dba;
        default:
            break;
    }
    if (arg1 != 0)
    {
        goto L_10326d6c;
    }
E_10326d68:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10326d6c:;
E_10326d6c:;
    if (arg1->f_0 == 0u)
    {
        ecx = 0u;
        edx = in_edx;
        goto L_10326d7e;
    }
    eax = (uintptr_t)(&arg1->p_4);
    ecx = 0u;
L_10326d74:;
E_10326d74:;
    if ((*((uint32_t *)eax)) != 0u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uint32_t)ecx + 1u;
        goto L_10326d74;
    }
    ecx = (uint32_t)ecx + 1u;
    edx = *((uint32_t *)eax);
L_10326d7e:;
E_10326d7e:;
    t1 = (struct o_1031343f_v5 *)XI_NARROW(((uint32_t)ecx * 4u) + 4u);
    *out_eax = (uintptr_t)t1;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        t2 = ((struct o_10001520_v178 *)(XI_AT(-24) fn_10312fd6((uintptr_t)t1, out_ecx)));
    }
    t3 = (*out_edx);
    if (t2 != 0)
    {
        ecx = (uintptr_t)t1;
        edx = t3;
        ebp = (uintptr_t)t2;
        esi = (uintptr_t)t2;
        goto L_10326d9f;
    }
    eax = (uintptr_t)t2;
    ecx = (uintptr_t)t1;
    edx = t3;
E_10326d97:;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
        (XI_AT(-24) free_amsg_exit_1031680c(0u, (*out_ecx), 9u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    XI_TRAP(0u, "switch");
    return 0;
L_10326d9f:;
E_10326d9f:;
    eax = arg1->f_0;
    ebx = (uintptr_t)arg1;
L_10326da3:;
E_10326da3:;
    if (eax == 0)
    {
        goto L_10326dba;
    }
E_10326da7:;
    *out_edx = edx;
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        t4 = (XI_AT(-24) free_strdup_103178c5((void *)(*out_ecx), eax, eax, (*out_edx), (*out_esi), eax, out_ecx, out_edx));
    }
    t5 = (uint32_t)(*out_edx);
    *((uint32_t *)esi) = t4;
    ecx = eax;
    eax = ((struct o_100c41f0_v25 *)ebx)[1].f_0;
    edx = t5;
    ebx = (uintptr_t)((((struct o_100c41f0_v25 *)ebx) + (1)));
    esi = (uintptr_t)(((uint32_t *)esi) + (1));
    goto L_10326da3;
L_10326dba:;
E_10326dba:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ebp;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define copy_environ(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) copy_environ(((a0) == 0x10326d68u ? 1u : (a0) == 0x10326d6cu ? 2u : (a0) == 0x10326d74u ? 3u : (a0) == 0x10326d7eu ? 4u : (a0) == 0x10326d97u ? 5u : (a0) == 0x10326d9fu ? 6u : (a0) == 0x10326da3u ? 7u : (a0) == 0x10326da7u ? 8u : (a0) == 0x10326dbau ? 9u : 0u), (struct o_1029b4b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (struct o_10001520_v178 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
