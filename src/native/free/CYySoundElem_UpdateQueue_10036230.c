/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_UpdateQueue_10036230.h"
#include "CYySoundElem_QueueIfAbsent_10036360.h"
#include "CYySoundElem_UpdateOne_100364a0.h"
#include "LobbyThread_QueryChannels_10246180.h"

void CYySoundElem_UpdateQueue(uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1046390cu)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x104638f8u));
        goto L_10036251;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1046390cu));
    esi = (XI_GLOBAL(uint32_t, 0x104638f8u));
    if (esi != 0u) goto L_10036251;
    if ((XI_GLOBAL(uint8_t, 0x10463909u)) == 0u) goto L_10036357;
L_10036251: ;
    t1 = (XI_GLOBAL(uint32_t, 0x1046393cu));
    XI_GLOBAL(uint8_t, 0x10463908u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10463904u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104638fcu) = (uint32_t)(0u);
;
    eax = 0u;
    ecx = t1;
L_1003626f: ;
    if (esi == 0u) goto L_100362b8;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (480)) > 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (480));
        if (ecx != 0u)
        {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = LobbyThread_QueryChannels(0u, edx, 0xffffffffu, (uint32_t *)(uintptr_t)(out_edx));
            if (t2 == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104638fcu));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x104638fcu));
                t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (480));
                xi_st32(XI_PTR(unsigned char *, 0x10462590u + eax * 4u), (uint32_t)(t3));
                XI_GLOBAL(uint32_t, 0x104638fcu) = (uint32_t)(eax + 1u);
;
                eax = eax + 1u;
            }
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        }
    }
    if ((int32_t)eax < 64)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (404));
        goto L_1003626f;
    }
L_100362b8: ;
    t4 = (XI_GLOBAL(uint32_t, 0x104638f8u));
    XI_GLOBAL(uint32_t, 0x10463900u) = (uint32_t)(eax);
;
    if ((int32_t)eax >= 64)
    {
        edx = t4;
        edi = t4;
        goto L_10036302;
    }
    edx = t4;
    esi = eax;
    edi = t4;
L_100362ce: ;
    if (edx == 0u) goto L_10036302;
    if (ecx != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (260)) == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (260));
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (56));
        xi_st32(XI_PTR(unsigned char *, 0x10462590u + esi * 4u), (uint32_t)(t5));
        XI_GLOBAL(uint32_t, 0x10463900u) = (uint32_t)(esi + 1u);
;
        eax = t5;
        esi = esi + 1u;
    }
    if ((int32_t)esi < 64)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (404));
        goto L_100362ce;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, edx) + (404));
L_10036302: ;
    if (edi == 0u) goto L_10036319;
    ecx = edi;
L_10036308: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (404));
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (CYySoundElem_UpdateOne(XI_CAST(unsigned char *, ecx), eax, 0u, 0u, edi, edx, esi, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t7;
        ecx = t6;
        edx = t8;
        goto L_10036308;
    }
    edx = t8;
L_10036319: ;
    if ((XI_GLOBAL(uint32_t, 0x1046390cu)) != 0u)
    {
        esi = 0x10462538u;
        edi = 0u;
L_10036329: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x8u;
                CYySoundElem_QueueIfAbsent(eax, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t9 = (*out_edx);
                edx = t9;
            }
        }
        if (edi + 1u < (XI_GLOBAL(uint32_t, 0x1046390cu)))
        {
            esi = esi + 4u;
            edi = edi + 1u;
            goto L_10036329;
        }
    }
    XI_GLOBAL(uint32_t, 0x1046390cu) = (uint32_t)(0u);
;
L_10036357: ;
    return;
}
