/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293720 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_c_10293720.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_c(uint32_t pnx_entry, uintptr_t self, uint32_t arg4, struct o_10293720_3 *arg1, float *arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double d1;
    double d2;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t10;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1029372f;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1029374f;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1029375c;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10293762;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10293769;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10293776;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10293785;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1029379e;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937a3;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937ad;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937b2;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937b7;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937bc;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937d1;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937d6;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937e0;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937e5;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937ea;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937ef;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_102937fd;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10293804;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10293821;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10293826;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_10293833;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10293838;
        default:
            break;
    }
    if (((int32_t)arg4) <= 0)
    {
        goto L_10293838;
    }
E_1029372f:;
    d1 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)xi_as_f32((uint32_t)arg_0x14)));
    arg_0x14 = (uint32_t)arg3 - 2u;
    eax = (uint32_t)arg3 - 2u;
    ecx = self;
    edx = in_edx;
    esi = 0u;
    x0 = d1;
L_1029374f:;
E_1029374f:;
    *out_edx = edx;
    d2 = xi_fr(pnx_fcw, x0 * ((double)arg2[(int32_t)((uint32_t)esi)]));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
E_1029375c:;
    if (((int32_t)eax) >= 0)
    {
        ecx = eax;
        ebx = 0u;
    }
    else
    {
        ecx = eax;
    E_10293762:;
        ecx = -(uint32_t)ecx;
        ebx = 0xffu;
    }
E_10293769:;
    if ((uint32_t)arg_0x14 > 0xeu)
    {
        goto L_10293826;
    }
    eax = arg_0x14;
E_10293776:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10293785;
        case 2:
            goto L_102937bc;
        case 6:
            edx = 2u;
            goto L_102937ef;
        case 14:
            edx = 3u;
            goto L_10293804;
        case 1:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            edx = 4u;
            goto L_10293826;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10293785:;
E_10293785:;
    t10 = *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)esi + (((uint32_t)(((int32_t)esi) >> 0x1fu)) & 3u))) >> 2u))));
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)esi + (((uint32_t)(((int32_t)esi) >> 0x1fu)) & 3u))) >> 2u)))) = (uint8_t)((uint8_t)(t10 | (uint32_t)ecx));
    if (ebx == 0)
    {
        eax = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)esi + (((uint32_t)(((int32_t)esi) >> 0x1fu)) & 3u))) >> 2u)))));
        edx = (t10 & 0xffffff00u) | ((uint8_t)(t10 | (uint32_t)ecx));
    }
    else
    {
        eax = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)esi + (((uint32_t)(((int32_t)esi) >> 0x1fu)) & 3u))) >> 2u)))));
        edx = (t10 & 0xffffff00u) | ((uint8_t)(t10 | (uint32_t)ecx));
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t10 | (uint32_t)ecx));
    E_1029379e:;
        *((uint8_t *)eax) = (uint8_t)((uint8_t)((uint32_t)ecx | 2u));
    }
E_102937a3:;
    if (((int32_t)((uint32_t)esi & 0x80000003u)) >= 0)
    {
        ecx = (uint32_t)esi & 0x80000003u;
    }
    else
    {
        ecx = (uint32_t)esi & 0x80000003u;
    E_102937ad:;
        ecx = (((uint32_t)ecx - 1u) | 0xfffffffcu) + 1u;
    }
E_102937b2:;
    if (ecx != 3u)
    {
    E_102937b7:;
        *((uint8_t *)eax) = (uint8_t)((uint8_t)(((uint32_t)(*((uint8_t *)eax))) << 2u));
    }
L_10293826:;
E_10293826:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg4))
    {
        eax = arg4;
        esi = (uint32_t)esi + 1u;
        goto L_1029374f;
    }
E_10293833:;
L_10293838:;
E_10293838:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102937bc:;
E_102937bc:;
    t9 = *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u))));
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u)))) = (uint8_t)((uint8_t)(t9 | (uint32_t)ecx));
    if (ebx == 0)
    {
        eax = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u)))));
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t9 | (uint32_t)ecx));
    }
    else
    {
        eax = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)(((int32_t)((uint32_t)esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u)))));
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t9 | (uint32_t)ecx));
    E_102937d1:;
        *((uint8_t *)eax) = (uint8_t)((uint8_t)((uint32_t)ecx | 8u));
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | 8u));
    }
E_102937d6:;
    if (((int32_t)((uint32_t)esi & 0x80000001u)) >= 0)
    {
        edx = (uint32_t)esi & 0x80000001u;
    }
    else
    {
        edx = (uint32_t)esi & 0x80000001u;
    E_102937e0:;
        edx = ((edx - 1u) | 0xfffffffeu) + 1u;
    }
E_102937e5:;
    if (edx != 1u)
    {
    E_102937ea:;
        *((uint8_t *)eax) = (uint8_t)((uint8_t)(((uint32_t)(*((uint8_t *)eax))) << 4u));
    }
    goto L_10293826;
L_102937ef:;
E_102937ef:;
    t8 = *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)));
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi))) = (uint8_t)((uint8_t)(t8 | (uint32_t)ecx));
    if (ebx == 0)
    {
        edx = (edx & 0xffffff00u) | ((uint8_t)(t8 | (uint32_t)ecx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t8 | (uint32_t)ecx));
        edx = (edx & 0xffffff00u) | ((uint8_t)(t8 | (uint32_t)ecx));
    E_102937fd:;
        *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi))) = (uint8_t)((uint8_t)((uint32_t)eax | 0x80u));
    }
    goto L_10293826;
L_10293804:;
E_10293804:;
    t6 = arg1->a_0[(int32_t)((uint32_t)esi)].f_0;
    arg1->a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)((uint8_t)(t6 | ((uint32_t)(((int32_t)ecx) >> 8u))));
    t7 = arg1->a_0[(int32_t)((uint32_t)esi)].f_1;
    arg1->a_0[(int32_t)((uint32_t)esi)].f_1 = (uint8_t)((uint8_t)(t7 | (uint32_t)ecx));
    if (ebx == 0)
    {
        edx = (edx & 0xffffff00u) | ((uint8_t)(t7 | (uint32_t)ecx));
    }
    else
    {
        eax = (((uint32_t)(((int32_t)ecx) >> 8u)) & 0xffffff00u) | ((uint8_t)(t6 | ((uint32_t)(((int32_t)ecx) >> 8u))));
        edx = (edx & 0xffffff00u) | ((uint8_t)(t7 | (uint32_t)ecx));
    E_10293821:;
        arg1->a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)((uint8_t)((uint32_t)eax | 0x80u));
    }
    goto L_10293826;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a16) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_c(((a0) == 0x1029372fu ? 1u : (a0) == 0x1029374fu ? 2u : (a0) == 0x1029375cu ? 3u : (a0) == 0x10293762u ? 4u : (a0) == 0x10293769u ? 5u : (a0) == 0x10293776u ? 6u : (a0) == 0x10293785u ? 7u : (a0) == 0x1029379eu ? 8u : (a0) == 0x102937a3u ? 9u : (a0) == 0x102937adu ? 10u : (a0) == 0x102937b2u ? 11u : (a0) == 0x102937b7u ? 12u : (a0) == 0x102937bcu ? 13u : (a0) == 0x102937d1u ? 14u : (a0) == 0x102937d6u ? 15u : (a0) == 0x102937e0u ? 16u : (a0) == 0x102937e5u ? 17u : (a0) == 0x102937eau ? 18u : (a0) == 0x102937efu ? 19u : (a0) == 0x102937fdu ? 20u : (a0) == 0x10293804u ? 21u : (a0) == 0x10293821u ? 22u : (a0) == 0x10293826u ? 23u : (a0) == 0x10293833u ? 24u : (a0) == 0x10293838u ? 25u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10293720_3 *)(uintptr_t)(a3), (float *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
