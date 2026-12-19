/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_SetTimeAdvise_10269570.h"
#include "CBaseList_GetI_10269bb0.h"

void CCmdQueue_SetTimeAdvise(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (xi_ld32(self + (96)) != 0u)
    {
        t1 = xi_ld32(self + (80));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291fcu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1));
        t2 = (*out_edx);
        if ((int32_t)xi_ld32(self + (40)) <= 0)
        {
            edx = t2;
            ebx = 0u;
            edi = 0u;
        }
        else
        {
            edx = t2;
            t3 = xi_ld32(self + (32));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t4 = (CBaseList_GetI(t3, &pnx_callee_eax), 0u);
            t5 = (*out_edx);
            edx = t5;
            ebx = xi_ld32(XI_PTR(unsigned char *, t4) + (28));
            edi = xi_ld32(XI_PTR(unsigned char *, t4) + (24));
        }
        if (xi_ld32(self + (100)) != 0u)
        {
            if ((int32_t)xi_ld32(self + (64)) > 0)
            {
                t6 = xi_ld32(self + (56));
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                t7 = (CBaseList_GetI(t6, &pnx_callee_eax), 0u);
                if ((edi | ebx) == 0u)
                {
                    eax = xi_ld32(self + (108)) + xi_ld32(XI_PTR(unsigned char *, t7) + (28)) + (xi_ld32(self + (104)) + xi_ld32(XI_PTR(unsigned char *, t7) + (24)) < xi_ld32(XI_PTR(unsigned char *, t7) + (24)));
                    ecx = xi_ld32(self + (104)) + xi_ld32(XI_PTR(unsigned char *, t7) + (24));
                    goto L_102695e1;
                }
                eax = xi_ld32(self + (108)) + xi_ld32(XI_PTR(unsigned char *, t7) + (28)) + (xi_ld32(self + (104)) + xi_ld32(XI_PTR(unsigned char *, t7) + (24)) < xi_ld32(XI_PTR(unsigned char *, t7) + (24)));
                ecx = xi_ld32(self + (104)) + xi_ld32(XI_PTR(unsigned char *, t7) + (24));
                if ((int32_t)eax > (int32_t)ebx) goto L_102695e5;
                sf = (int32_t)(eax - ebx) < 0;
                of = ((eax ^ ebx) & (eax ^ eax - ebx)) >> 0x1fu;
                if (sf != of) goto L_102695e1;
                if (ecx >= edi) goto L_102695e5;
L_102695e1: ;
                ebx = eax;
                edi = ecx;
            }
        }
L_102695e5: ;
        if ((int32_t)ebx >= 0)
        {
            zf = ebx == 0u;
            sf = (int32_t)ebx < 0;
            if (!zf && !sf) goto L_102695ef;
            if (edi == 0u) goto L_10269631;
L_102695ef: ;
            if (edi != xi_ld32(self + (88))) goto L_102695f9;
            if (ebx == xi_ld32(self + (92))) goto L_10269631;
L_102695f9: ;
            if (xi_ld32(self + (84)) != 0u)
            {
                ecx = xi_ld32(self + (84));
                t8 = xi_ld32(self + (96));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
                t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(ecx));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                t12 = xi_ld32(self + (80));
                pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291fcu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t12));
            }
            t13 = xi_ld32(self + (80));
            t14 = xi_ld32(self + (96));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (96))) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ebx), 0u, 0u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x54u)));
            xi_st32(self + (88), (uint32_t)(edi));
            xi_st32(self + (92), (uint32_t)(ebx));
        }
    }
L_10269631: ;
    return;
}
