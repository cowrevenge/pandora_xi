/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SeekBattleActor_10077d80.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uint32_t SeekBattleActor(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) == 0u)
    {
        edx = in_edx;
        goto L_10077e0a;
    }
    eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) == 0u)
    {
        edx = in_edx;
        goto L_10077e0a;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
    eax = (uint32_t)(int16_t)eax;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-36)));
    t1 = YkWndPartyLeader1_fn_100e8b80(ecx, edx, 0u, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        esi = 0u;
        goto L_10077dbf;
    }
    eax = t1;
    edx = t2;
    esi = 0u;
L_10077dae: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(t3));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (0)));
    t4 = pnx_gcall(0x100e8c70u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
    t5 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        edx = t5;
        esi = esi + 1u;
        goto L_10077dae;
    }
    edx = t5;
    esi = esi + 1u;
L_10077dbf: ;
    ebx = 0u;
L_10077dc1: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ebx * 4u)) == 0u) goto L_10077e01;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ebx * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) == 0u) goto L_10077e01;
    if ((int32_t)esi <= 0)
    {
        edx = 0u;
        goto L_10077e01;
    }
    edx = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (392));
L_10077de2: ;
    if (edi != xi_ld32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))))) goto L_10077dfc;
    if (eax == 0u) goto L_10077dfc;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (368)) == 2u) goto L_10077dfc;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
    if (ecx != 3u) goto L_10077e13;
L_10077dfc: ;
    if ((int32_t)(edx + 1u) < (int32_t)esi)
    {
        edx = edx + 1u;
        goto L_10077de2;
    }
    edx = edx + 1u;
L_10077e01: ;
    if ((int32_t)(ebx + 1u) < 2304)
    {
        ebx = ebx + 1u;
        goto L_10077dc1;
    }
L_10077e0a: ;
    *out_edx = edx;
    return 0u;
L_10077e13: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ebx * 4u));
    return eax;
}
