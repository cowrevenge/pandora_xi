/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d280 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_PhaseRecv_1014d280.h"
#include "SendReqPost_recv_100f7da0.h"

void CTkPost_PhaseRecv(uintptr_t self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2ca1c) <= 0)
    {
        ecx = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
        goto L_1014d2e0;
    }
    eax = g_104dfd98;
    edx = ((struct o_10014220_v6 *)g_104dfd98)->f_2ca1c;
    eax = (uint32_t)eax + 0x2ca24u;
    esi = 0u;
L_1014d29c:;
    if (((struct o_1012edd0_v12 *)eax)->f_0 == 0u)
    {
        goto L_1014d2ac;
    }
    if (((int32_t)(esi + 1u)) < 8)
    {
        eax = eax + 0x48u;
        esi = esi + 1u;
        goto L_1014d29c;
    }
    ecx = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
L_1014d2e0:;
    t4 = ((struct o_1014d280_0 *)self)->a_0[0].f_8_4;
    ((struct o_1014d280_0 *)self)->a_0[0].f_1c_4 = 0xffffffffu;
    ((struct o_1012f620_v20 *)t4)->f_5d = (uint8_t)0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_1014d303;
    }
    ((struct o_1014d280_0 *)self)->a_0[0].f_14_4 = 0x13u;
    return;
L_1014d2ac:;
    *out_eax = eax;
    *out_ecx = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
    t1 = (SendReqPost_recv(1u, esi, 0xffffffffu, out_eax, out_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
    t2 = (*out_ecx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        eax = ((uint32_t)eax) & 0xffffff00u;
    }
    else
    {
        eax = t1;
        t3 = ((struct o_1014d280_0 *)self)->a_0[0].f_8_4;
        ((struct o_1012f620_v20 *)t3)->f_5d = (uint8_t)1u;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = esi;
        ((struct o_1014d280_0 *)self)->a_0[0].f_1c_4 = 0x12cu;
        ((struct o_1014d280_0 *)self)->a_0[0].f_14_4 = 4u;
        eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        ecx = t3;
    }
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1014d30a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | 1u;
    goto L_1014d2e0;
L_1014d303:;
    ((struct o_1014d280_0 *)self)->a_0[0].f_14_4 = 5u;
L_1014d30a:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseRecv(a0, a1, a2, a3) CTkPost_PhaseRecv((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
