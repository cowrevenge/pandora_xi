/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114660 */
#define XI_TYPED
#include "FDtXiErrorReportCtrl_AddLobbyOperationRecord_10114660.h"
#include "FDtXi_fn_10114620_10114620.h"
#include "TextInputFiles_FileMngQueuePath3F4Kind3_101c4900.h"
#include "XiFileManager_isWritingSysFile_101c4aa0.h"
#include "xiGetTime_100dbe10.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void FDtXiErrorReportCtrl_AddLobbyOperationRecord(uint32_t pnx_entry, struct o_10114660_1 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_10114660_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10114671;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10114681;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1011468f;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101146a1;
        case 5:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101146c5;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101146f1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101146fa;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10114740;
        default:
            break;
    }
    if (g_10662dcc != 0)
    {
        ecx = g_10662dcc;
    E_10114671:;
        if (self->f_450 == 0u)
        {
            edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_450;
            goto L_1011468f;
        }
        edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_450;
    E_10114681:;
        *out_eax = (uintptr_t)(&self->f_450);
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)((void *)ecx);
            t1 = (uint32_t)(XI_AT(-12) XiFileManager_isWritingSysFile((*out_eax), out_ecx, out_edx, (uintptr_t)(&self->f_450)));
        }
        t2 = ((void *)(*out_ecx));
        t3 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            goto L_10114740;
        }
        ecx = (uintptr_t)t2;
        edx = t3;
    L_1011468f:;
    E_1011468f:;
        if ((uintptr_t)(&self->f_360) != (uintptr_t)(&self->f_278))
        {
        E_101146a1:;
            t4 = self->f_278;
            self->f_360 = t4;
            t5 = self->f_27c;
            self->f_364 = (uint16_t)((uint16_t)t5);
            self->f_366 = (uint16_t)self->f_27e;
            esi = (uintptr_t)(&self->p_280);
            edi = (uintptr_t)(&self->p_368);
            ecx = 0x38u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_10114660_v63 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            edx = ((uint32_t)edx & 0xffff0000u) | t5;
        }
    E_101146c5:;
        *out_eax = (uintptr_t)(&self->f_278);
        *out_edx = edx;
        t6 = (XI_AT(-16) xiGetTime(0u, ((void *)ecx), (*out_edx), out_ecx, out_edx));
        t7 = (uint32_t)(*out_edx);
        self->f_360 = t6;
        self->f_366 = (uint16_t)0u;
        *out_ecx = (uintptr_t)self;
        t8 = FDtXi_fn_10114620((struct o_1004e8d0_v14858 *)(&self->f_360), 0xe8u);
        t9 = (*out_ecx);
        self->f_366 = (uint16_t)((uint16_t)(~(uint32_t)t8));
        if (((uint16_t)(~(uint32_t)t8)) != 0u)
        {
            eax = ~(uint32_t)t8;
            ecx = t9;
        }
        else
        {
            eax = ~(uint32_t)t8;
            ecx = t9;
        E_101146f1:;
            self->f_366 = (uint16_t)0xffffu;
        }
    E_101146fa:;
        t10 = self->f_44a_2;
        *out_ebx = (uintptr_t)self;
        *out_eax = eax;
        *out_edx = t10;
        {
            l_10.f_0 = t10;
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            t11 = ((uint32_t)fn_10312031(-28, 0x0u, (*out_ecx), (uintptr_t)(&self->f_450), (uintptr_t)(&g_1036c078), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->f_450), (uintptr_t)(&g_1036c078)));
        }
        t12 = (uint32_t)(*out_edx);
        {
            *out_ecx = g_10662dcc;
            (XI_AT(-32) TextInputFiles_FileMngQueuePath3F4Kind3((*out_eax), (uintptr_t)(&self->f_450), (uintptr_t)(&self->f_360), out_ecx, out_edx, 0xe8u, 0u));
            t13 = 0u;
        }
        self->f_44a_2 = (uint16_t)((self->f_44a_1 + 1u) & 7u);
    }
L_10114740:;
E_10114740:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef fn_10312031
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiErrorReportCtrl_AddLobbyOperationRecord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) FDtXiErrorReportCtrl_AddLobbyOperationRecord(((a0) == 0x10114671u ? 1u : (a0) == 0x10114681u ? 2u : (a0) == 0x1011468fu ? 3u : (a0) == 0x101146a1u ? 4u : (a0) == 0x101146c5u ? 5u : (a0) == 0x101146f1u ? 6u : (a0) == 0x101146fau ? 7u : (a0) == 0x10114740u ? 8u : 0u), (struct o_10114660_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_10114660_1 *)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
