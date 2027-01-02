/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081600 */
#define XI_TYPED
#include "ActorHandle_ResolveObject_10081600.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "ActorHandle_SetFields_10081530.h"

struct o_10081600_r *ActorHandle_ResolveObject(struct o_10081600_0 *self, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    l_10.f_0 = in_esi;
    if (g_10480af0.a_0[(int32_t)((uint32_t)self->f_4)] == 0)
    {
        goto L_10081682;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)self->f_4)];
    if (self->f_b_1 == 4u)
    {
        goto L_10081682;
    }
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u))
    {
        goto L_1008163d;
    }
    if (((struct o_10077950_v12 *)eax)->f_78 != self->f_8_4)
    {
        goto L_1008163d;
    }
    return (struct o_10081600_r *)((struct o_10077950_v12 *)eax)->f_a0;
L_1008163d:;
    edx = 0u;
L_1008163f:;
    if (g_10480af0.a_0[(int32_t)edx] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)edx];
        goto L_10081667;
    }
    eax = g_10480af0.a_0[(int32_t)edx];
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u))
    {
        goto L_10081667;
    }
    if (((struct o_10077950_v12 *)eax)->f_78 == 0x4000000u)
    {
        eax = ((struct o_10077950_v12 *)eax)->f_78;
        goto L_10081667;
    }
    eax = ((struct o_10077950_v12 *)eax)->f_78;
    if (eax == self->f_8_4)
    {
        goto L_10081689;
    }
L_10081667:;
    if (((int32_t)(edx + 1u)) < 2304)
    {
        edx = edx + 1u;
        goto L_1008163f;
    }
    edx = edx + 1u;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ActorHandle_Constructor((struct o_100814a0_0 *)(&l_c));
    t4 = (uint32_t)(*out_edx);
    ActorHandle_Destructor((struct o_10004ed0_0 *)(&l_c));
L_10081682:;
    return 0;
L_10081689:;
    t1 = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)edx])->f_78;
    l_14.f_0 = t1;
    t2 = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)edx])->f_74;
    l_18.f_0 = t2;
    ActorHandle_SetFields((struct o_10067a30_1 *)self, t2, t1);
    return (struct o_10081600_r *)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)self->f_4)])->f_a0;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorHandle_ResolveObject(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) ActorHandle_ResolveObject((struct o_10081600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
