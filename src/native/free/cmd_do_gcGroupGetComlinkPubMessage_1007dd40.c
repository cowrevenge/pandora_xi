/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007dd40 */
#define XI_TYPED
#include "cmd_do_gcGroupGetComlinkPubMessage_1007dd40.h"
#include "gcGroupGetComlinkPubMessage_100e9590.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t cmd_do_gcGroupGetComlinkPubMessage(uint32_t pnx_entry, uintptr_t self, struct o_10004f10_18 *arg1, struct o_1007dd40_3 *arg2, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, struct o_10071d80_3 *machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_1007dd49;
        case 2:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_1007dd4e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            *out_esi = l_c;
            goto E_1007dd5a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            *out_esi = l_c;
            goto E_1007dd64;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            *out_esi = l_c;
            goto E_1007dd68;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            *out_esi = l_c;
            goto E_1007dd74;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            *out_esi = l_c;
            goto E_1007dd7e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            *out_esi = l_c;
            goto E_1007dd82;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_esi = l_c;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            *out_esi = l_c;
            goto E_1007dd87;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_1007dd8d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_1007dda0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_1007ddb2;
        default:
            break;
    }
E_1007dd40:;
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg2;
        edx = in_edx;
    }
    else
    {
    E_1007dd49:;
        if (arg2->f_0 != 3u)
        {
            eax = (uintptr_t)arg2;
            edx = in_edx;
        }
        else
        {
        E_1007dd4e:;
            eax = (uintptr_t)arg1;
            ecx = self;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)(&arg2->f_8->p_4);
            edi = (uintptr_t)arg2->f_8;
        L_1007dd5a:;
        E_1007dd5a:;
            if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
                edx = (edx & 0xffffff00u) | (*((uint8_t *)eax));
                cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
                goto L_1007dd82;
            }
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
            edx = (edx & 0xffffff00u) | (*((uint8_t *)eax));
            ebx = (ebx & 0xffffff00u) | (*((uint8_t *)esi));
        E_1007dd64:;
            if (((uint8_t)ecx) == 0u)
            {
                goto L_1007dd7e;
            }
        E_1007dd68:;
            if (((struct o_1003e640_0 *)eax)->f_1 != ((struct o_1003e640_0 *)esi)->f_1)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
                edx = (edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
                cf = ((struct o_1003e640_0 *)eax)->f_1 < ((struct o_1003e640_0 *)esi)->f_1;
                goto L_1007dd82;
            }
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
            edx = (edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
            ebx = (ebx & 0xffffff00u) | ((struct o_1003e640_0 *)esi)->f_1;
        E_1007dd74:;
            if (((uint8_t)ecx) != 0u)
            {
                eax = (uint32_t)eax + 2u;
                esi = (uint32_t)esi + 2u;
                goto L_1007dd5a;
            }
        L_1007dd7e:;
        E_1007dd7e:;
            eax = 0u;
        L_1007dd87:;
        E_1007dd87:;
            if (eax == 0)
            {
            E_1007dd8d:;
                t1 = ((struct o_10001cc0_1 *)edi)->f_18;
                *out_eax = t1;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t2 = gcGroupGetComlinkPubMessage(((void *)(*out_ecx)), 1u, t1, eax, out_eax, out_ecx);
                t3 = (*out_ecx);
                t4 = (uint32_t)(*out_edx);
                if (((uint8_t)t2) != 0u)
                {
                    eax = t2;
                    edx = t4;
                }
                else
                {
                    eax = t2;
                    ecx = t3;
                    edx = t4;
                E_1007dda0:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t5 = StringPageDestroyAll(-4, 0u, 0x78u, 0u, 9u, 0x78u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t6 = (*out_ecx);
                    t7 = (uint32_t)(*out_edx);
                    *out_edx = t7;
                    t8 = XI_CALL_AT(-8, (uintptr_t)c_10077e30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)9u);
                    t9 = (uint32_t)(*out_edx);
                    eax = t8;
                    edx = t9;
                }
            }
        }
    }
E_1007ddb2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1007dd82:;
E_1007dd82:;
    eax = ((-cf) + 1u) - cf;
    goto L_1007dd87;
}

#undef StringPageDestroyAll
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_do_gcGroupGetComlinkPubMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) cmd_do_gcGroupGetComlinkPubMessage(((a0) == 0x1007dd49u ? 1u : (a0) == 0x1007dd4eu ? 2u : (a0) == 0x1007dd5au ? 3u : (a0) == 0x1007dd64u ? 4u : (a0) == 0x1007dd68u ? 5u : (a0) == 0x1007dd74u ? 6u : (a0) == 0x1007dd7eu ? 7u : (a0) == 0x1007dd82u ? 8u : (a0) == 0x1007dd87u ? 9u : (a0) == 0x1007dd8du ? 10u : (a0) == 0x1007dda0u ? 11u : (a0) == 0x1007ddb2u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (struct o_1007dd40_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_10071d80_3 *)(uintptr_t)(a10), (struct o_10004f10_18 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
