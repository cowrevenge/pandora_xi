/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d9a0 */
#define XI_TYPED
#include "KzOSM_GetDispListHd_inner_step_1002d9a0.h"

/* not converted yet: KzOSM_do_AllocObject_a */
#ifdef XI_JUDGE32
#include "KzOSM_do_AllocObject_a_1002da70.h"
#ifdef XI_STACK
#define KzOSM_do_AllocObject_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (KzOSM_do_AllocObject_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define KzOSM_do_AllocObject_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (KzOSM_do_AllocObject_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void KzOSM_do_AllocObject_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzOSM_do_AllocObject_a(sp, ...) (KzOSM_do_AllocObject_a)(__VA_ARGS__)
#endif
/* not converted yet: KzOSM_do_AllocObject */
#ifdef XI_JUDGE32
#include "KzOSM_do_AllocObject_1002db20.h"
#ifdef XI_STACK
#define KzOSM_do_AllocObject(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(KzOSM_do_AllocObject)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define KzOSM_do_AllocObject(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(KzOSM_do_AllocObject)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t KzOSM_do_AllocObject(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzOSM_do_AllocObject(sp, ...) (KzOSM_do_AllocObject)(__VA_ARGS__)
#endif
void KzOSM_GetDispListHd_inner_step(uint32_t pnx_entry, uintptr_t self, struct o_1002d9a0_2 *arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, struct o_10001e70_v187 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8;
            goto E_1002d9b5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002d9b6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002d9ba;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002d9c5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002d9cc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002d9d1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002d9d6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002d9e6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002d9e8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002d9ed;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002d9f2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002da06;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002da12;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002da21;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002da2d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002da34;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002da48;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002da4f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1002da5c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_8;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8;
            goto E_1002da5d;
        default:
            break;
    }
    if (arg1->f_0 != 0xffffu)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | arg1->f_0;
    E_1002d9b5:;
        ecx = self;
        edx = in_edx;
        esi = (uintptr_t)arg1;
    L_1002d9b6:;
    E_1002d9b6:;
        if (((int8_t)((uint32_t)eax >> 8u)) >= 0)
        {
        E_1002d9d6:;
            if (((int32_t)((uint16_t)eax)) > 17235)
            {
                eax = (uint16_t)eax;
                ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10023290_v50 *)esi)->f_2;
            E_1002da2d:;
                if (eax == 0x5453u)
                {
                E_1002da34:;
                    *out_eax = (uint32_t)esi + 4u;
                    t2 = KzOSM_do_AllocObject(-24, 0x0u, (uint32_t)esi + 4u, (*out_eax), reg_ebp, (*out_ebx), (uint32_t)(*out_edi), edx, (*out_esi), reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), (uint16_t)ecx, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    t3 = (*out_edx);
                    eax = t2;
                    edx = t3;
                    edi = (uint16_t)ecx;
                E_1002da48:;
                    ecx = edi * 5u;
                    esi = ((edi * 0xau) + (uint32_t)esi) + 0x18u;
                }
            }
            else
            {
                ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10023290_v50 *)esi)->f_2;
                zf = ((uint16_t)eax) == 0x4353u;
                eax = (uint16_t)eax;
            E_1002d9e6:;
                if (zf)
                {
                E_1002da21:;
                    esi = ((uint32_t)esi + (((uint16_t)ecx) * 2u)) + 0xcu;
                    ecx = (uint16_t)ecx;
                }
                else
                {
                E_1002d9e8:;
                    if (eax == 0x43u)
                    {
                    E_1002da12:;
                        edx = ((uint16_t)ecx) * 5u;
                        esi = ((uint32_t)esi + (((uint16_t)ecx) * 0xau)) + 4u;
                        ecx = (uint16_t)ecx;
                    }
                    else
                    {
                    E_1002d9ed:;
                        if (eax == 0x54u)
                        {
                        E_1002d9f2:;
                            KzOSM_do_AllocObject_a(-24, 0x0u, self, (uint32_t)esi + 4u, (*out_eax), reg_ebp, (*out_ebx), (uint32_t)(*out_edi), edx, (*out_esi), reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), (uint16_t)ecx, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                            t1 = (*out_edx);
                            edx = t1;
                            edi = (uint16_t)ecx;
                        E_1002da06:;
                            eax = edi * 3u;
                            ecx = edi * 0xfu;
                            esi = ((edi * 0x1eu) + (uint32_t)esi) + 4u;
                        }
                    }
                }
            }
        }
        else
        {
        E_1002d9ba:;
            if ((((uint32_t)eax >> 4u) & 0xfu) == 0u)
            {
                eax = ((uint32_t)eax >> 4u) & 0xfu;
            E_1002d9d1:;
                esi = (uint32_t)esi + 0x12u;
            }
            else
            {
                eax = ((uint32_t)eax >> 4u) & 0xfu;
            E_1002d9c5:;
                if (eax != 1u)
                {
                    eax = (uint32_t)eax - 1u;
                }
                else
                {
                    eax = (uint32_t)eax - 1u;
                E_1002d9cc:;
                    esi = (uint32_t)esi + 0x2eu;
                }
            }
        }
    E_1002da4f:;
        if (((struct o_10023290_v50 *)esi)->f_0 != 0xffffu)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10023290_v50 *)esi)->f_0;
            goto L_1002d9b6;
        }
    E_1002da5c:;
    }
E_1002da5d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef KzOSM_do_AllocObject_a
#undef KzOSM_do_AllocObject
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_GetDispListHd_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) KzOSM_GetDispListHd_inner_step(((a0) == 0x1002d9b5u ? 1u : (a0) == 0x1002d9b6u ? 2u : (a0) == 0x1002d9bau ? 3u : (a0) == 0x1002d9c5u ? 4u : (a0) == 0x1002d9ccu ? 5u : (a0) == 0x1002d9d1u ? 6u : (a0) == 0x1002d9d6u ? 7u : (a0) == 0x1002d9e6u ? 8u : (a0) == 0x1002d9e8u ? 9u : (a0) == 0x1002d9edu ? 10u : (a0) == 0x1002d9f2u ? 11u : (a0) == 0x1002da06u ? 12u : (a0) == 0x1002da12u ? 13u : (a0) == 0x1002da21u ? 14u : (a0) == 0x1002da2du ? 15u : (a0) == 0x1002da34u ? 16u : (a0) == 0x1002da48u ? 17u : (a0) == 0x1002da4fu ? 18u : (a0) == 0x1002da5cu ? 19u : (a0) == 0x1002da5du ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1002d9a0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (struct o_10001e70_v187 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
